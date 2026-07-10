import Mathlib.Data.Finset.Basic
import Mathlib.Data.Fintype.Basic

namespace GameTheory

/--
A `Board B I X` exhibits `B` as a product of `I`-indexed cells with contents
in `X`.

The projections observe individual cells. Given any family of observations
`p : I → Y → X`, `lift p` constructs the unique map from `Y` into `B` whose
projections are `p`.
-/
structure Board (B I X : Type) where
  /-- Observe the cell at an index. -/
  proj : I → B → X
  /-- Construct the map into `B` induced by an indexed family of cells. -/
  lift {Y : Type} (p : I → Y → X) : Y → B
  /-- Every projection of `lift p` is the corresponding component of `p`. -/
  proj_lift {Y : Type} (p : I → Y → X) :
    ∀ (i : I) (y : Y), proj i (lift p y) = p i y
  /-- A map into `B` is uniquely determined by all of its projections. -/
  unique_lift {Y : Type} (p : I → Y → X) (f : Y → B) :
    (∀ (i : I) (y : Y), proj i (f y) = p i y) → f = lift p

namespace Board

variable {B I X : Type} (board : Board B I X)

/-- Two boards are equal when all of their projections agree. -/
@[ext] theorem ext
    {b₁ b₂ : B}
    (h : ∀ i, board.proj i b₁ = board.proj i b₂) :
    b₁ = b₂ := by
  let p : I → Unit → X := fun i _ => board.proj i b₁
  have h₁ : (fun _ : Unit => b₁) = board.lift p :=
    board.unique_lift p (fun _ => b₁) (by
      intro i y
      rfl)
  have h₂ : (fun _ : Unit => b₂) = board.lift p :=
    board.unique_lift p (fun _ => b₂) (by
      intro i y
      exact (h i).symm)
  exact congrFun (h₁.trans h₂.symm) ()


/-- Read the contents at an index through the board's projection. -/
def get (b : B) (i : I) : X :=
  board.proj i b

/-- Extensionality stated using the board-oriented `get` operation. -/
theorem get_ext
    {b₁ b₂ : B}
    (h : ∀ i, board.get b₁ i = board.get b₂ i) :
    b₁ = b₂ :=
  board.ext h

/-- Two boards agree at every index in `indices`. -/
def eqOn [DecidableEq I] (b₁ b₂ : B) (indices : Finset I) : Prop :=
  ∀ i ∈ indices, board.get b₁ i = board.get b₂ i

/-- Scoped notation for board equality restricted to a finite set of indices. -/
scoped[Board] notation:50 b₁ " =_[" board ", " indices "] " b₂ =>
  GameTheory.Board.eqOn board b₁ b₂ indices

/-- Agreement on every index of a finite index type determines board equality. -/
theorem eq_of_eqOn_univ
    [Fintype I] [DecidableEq I]
    {b₁ b₂ : B}
    (h : board.eqOn b₁ b₂ Finset.univ) :
    b₁ = b₂ := by
  apply board.get_ext
  intro i
  exact h i (Finset.mem_univ i)

/-- The constant board whose value is `x` at every index. -/
def const (x : X) : B :=
  board.lift (fun _ _ => x) ()

/-- Every index of a constant board contains its defining value. -/
@[simp] theorem get_const (x : X) (i : I) :
    board.get (board.const x) i = x := by
  simp [get, const, board.proj_lift]

/-- The cell at `i` in `b` has value `x`. -/
def hasValueAt (b : B) (i : I) (x : X) : Prop :=
  board.get b i = x

/-- Having value `x` at `i` is agreement with the constant `x` board on `{i}`. -/
theorem hasValueAt_iff_eqOn_const_singleton
    [DecidableEq I]
    (b : B) (i : I) (x : X) :
    board.hasValueAt b i x ↔ board.eqOn b (board.const x) {i} := by
  simp [hasValueAt, eqOn]

/--
Replace one cell while retaining every other projection.

This is the canonical update induced by the product universal property. A
concrete board may additionally provide a more efficient implementation and
prove that it agrees with this operation.
-/
def set [DecidableEq I] (b : B) (i : I) (x : X) : B :=
  board.lift (fun j original => if j = i then x else board.get original j) b

/-- Reading an index immediately after setting it returns the new value. -/
@[simp] theorem get_set_same
    [DecidableEq I]
    (b : B) (i : I) (x : X) :
    board.get (board.set b i x) i = x := by
  simp [get, set, board.proj_lift]

/-- Setting one index does not change the value read at a different index. -/
theorem get_set_other
    [DecidableEq I]
    (b : B) {setIndex getIndex : I} (x : X)
    (h : getIndex ≠ setIndex) :
    board.get (board.set b setIndex x) getIndex = board.get b getIndex := by
  simp [get, set, board.proj_lift, h]

/--
Replace the cells indexed by `indices` with the corresponding values from
`reference`, retaining every other cell from `b`.

All selected cells are copied simultaneously from the unchanged reference
board rather than from intermediate updates.
-/
def set_with [DecidableEq I] (reference b : B) (indices : Finset I) : B :=
  board.lift
    (fun i original =>
      if i ∈ indices then board.get reference i else board.get original i)
    b

/-- Reading a selected index returns its value from the reference board. -/
theorem get_set_with_of_mem
    [DecidableEq I]
    (reference b : B) {indices : Finset I} {i : I}
    (h : i ∈ indices) :
    board.get (board.set_with reference b indices) i = board.get reference i := by
  simp [get, set_with, board.proj_lift, h]

/-- Reading an unselected index returns its original value. -/
theorem get_set_with_of_not_mem
    [DecidableEq I]
    (reference b : B) {indices : Finset I} {i : I}
    (h : i ∉ indices) :
    board.get (board.set_with reference b indices) i = board.get b i := by
  simp [get, set_with, board.proj_lift, h]

/-- Setting one index is copying a singleton from the corresponding constant board. -/
theorem set_eq_set_with_singleton
    [DecidableEq I]
    (b : B) (i : I) (x : X) :
    board.set b i x = board.set_with (board.const x) b {i} := by
  apply board.get_ext
  intro j
  by_cases h : j = i
  · subst h
    rw [board.get_set_same]
    exact (calc
      board.get (board.set_with (board.const x) b {j}) j =
          board.get (board.const x) j :=
        board.get_set_with_of_mem (board.const x) b (by simp)
      _ = x := board.get_const x j).symm
  · rw [board.get_set_other b x h]
    exact (board.get_set_with_of_not_mem (board.const x) b (by simp [h])).symm

/--
Copy `src` from `reference_src`, then copy `dst` from `reference_dst`.

The destination update is applied last, so `reference_dst` determines the
value at indices belonging to both `src` and `dst`.
-/
def move_with [DecidableEq I]
    (reference_src reference_dst b : B) (src dst : Finset I) : B :=
  board.set_with reference_dst (board.set_with reference_src b src) dst

/-- A destination index takes its value from the destination reference board. -/
theorem get_move_with_of_mem_dst
    [DecidableEq I]
    (reference_src reference_dst b : B) (src : Finset I)
    {dst : Finset I} {i : I} (hDst : i ∈ dst) :
    board.get (board.move_with reference_src reference_dst b src dst) i =
      board.get reference_dst i := by
  exact board.get_set_with_of_mem reference_dst (board.set_with reference_src b src) hDst

/-- A source-only index takes its value from the source reference board. -/
theorem get_move_with_of_mem_src_of_not_mem_dst
    [DecidableEq I]
    (reference_src reference_dst b : B) {src dst : Finset I} {i : I}
    (hSrc : i ∈ src) (hDst : i ∉ dst) :
    board.get (board.move_with reference_src reference_dst b src dst) i =
      board.get reference_src i := by
  rw [move_with, board.get_set_with_of_not_mem reference_dst _ hDst]
  exact board.get_set_with_of_mem reference_src b hSrc

/-- An index in neither update set retains its value from the original board. -/
theorem get_move_with_of_not_mem
    [DecidableEq I]
    (reference_src reference_dst b : B) {src dst : Finset I} {i : I}
    (hSrc : i ∉ src) (hDst : i ∉ dst) :
    board.get (board.move_with reference_src reference_dst b src dst) i =
      board.get b i := by
  rw [move_with, board.get_set_with_of_not_mem reference_dst _ hDst]
  exact board.get_set_with_of_not_mem reference_src b hSrc


/--
Move the value at `src` to `dst` and replace `src` with `dump`.

When `src = dst`, the destination update wins and the board is unchanged at
that index.
-/
def move [DecidableEq I] (b : B) (src dst : I) (dump : X) : B :=
  board.move_with (board.const dump) (board.const (board.get b src)) b {src} {dst}

/-- Moving between distinct indices replaces the source with `dump`. -/
theorem get_move_src
    [DecidableEq I]
    (b : B) {src dst : I} (dump : X) (h : src ≠ dst) :
    board.get (board.move b src dst dump) src = dump := by
  rw [move, board.get_move_with_of_mem_src_of_not_mem_dst]
  · exact board.get_const dump src
  · simp
  · simp [h]

/-- The destination receives the original source value. -/
@[simp] theorem get_move_dst
    [DecidableEq I]
    (b : B) (src dst : I) (dump : X) :
    board.get (board.move b src dst dump) dst = board.get b src := by
  rw [move, board.get_move_with_of_mem_dst]
  · exact board.get_const (board.get b src) dst
  · simp

/-- Moving leaves every index other than the source and destination unchanged. -/
theorem get_move_other
    [DecidableEq I]
    (b : B) {src dst i : I} (dump : X)
    (hSrc : i ≠ src) (hDst : i ≠ dst) :
    board.get (board.move b src dst dump) i = board.get b i := by
  apply board.get_move_with_of_not_mem
  · simp [hSrc]
  · simp [hDst]

end Board

end GameTheory
