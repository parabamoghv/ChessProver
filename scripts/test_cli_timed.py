from __future__ import annotations

import argparse
import subprocess
import sys
import time
from datetime import datetime
from pathlib import Path


TIMEOUT_SECONDS = 120

ROOT = Path(__file__).resolve().parents[1]
EXE = ROOT / ".lake" / "build" / "bin" / "chess.exe"


LONG_GAME = [
    "e2e4",
    "b8a6",
    "g1f3",
    "a6b8",
    "f1c4",
    "b8a6",
    "d2d3",
    "a6b8",
    "c2c3",
    "b8a6",
    "b1d2",
    "a6b8",
    "d2b1",
    "b8a6",
    "b1d2",
    "a6b8",
    "d2b1",
    "b8a6",
    "b1d2",
    "a6b8",
    "d2b1",
    "b8a6",
    "b1d2",
    "a6b8",
    "d2b1",
    "b8a6",
    "b1d2",
    "a6b8",
    "d2b1",
    "b8a6",
    "b1d2",
    "a6b8",
    "d2b1",
    "b8a6",
    "b1d2",
    "a6b8",
    "d2b1",
    "b8a6",
    "b1d2",
    "a6b8",
    "d2b1",
    "b8a6",
    "b1d2",
    "a6b8",
    "d2b1",
    "b8a6",
    "b1d2",
    "a6b8",
    "d2b1",
    "b8a6",
]

SCHOLARS_MATE = [
    "e2e4",
    "b8a6",
    "d1h5",
    "a6b8",
    "f1c4",
    "b8a6",
    "h5f7",
]

FOOLS_MATE = [
    "f2f3",
    "e7e5",
    "g2g4",
    "d8h4",
]


def timestamp() -> str:
    return datetime.now().astimezone().isoformat(timespec="milliseconds")


def run_case(
    exe: Path,
    name: str,
    moves: list[str],
    timeout_seconds: int,
) -> dict[str, str]:
    input_text = "\n".join(moves + ["quit"]) + "\n"
    started = timestamp()
    start = time.perf_counter()

    try:
        subprocess.run(
            [str(exe)],
            input=input_text,
            text=True,
            stdout=subprocess.DEVNULL,
            stderr=subprocess.DEVNULL,
            timeout=timeout_seconds,
            check=False,
        )
    except subprocess.TimeoutExpired:
        return {
            "case": name,
            "status": "timeout",
            "cumulative_seconds": f">{timeout_seconds}",
            "added_seconds": "",
            "started": started,
        }

    elapsed = time.perf_counter() - start
    return {
        "case": name,
        "status": "ok",
        "cumulative_seconds": f"{elapsed:.3f}",
        "added_seconds": "",
        "started": started,
    }


def print_table(rows: list[dict[str, str]], exe: Path, timeout_seconds: int) -> None:
    print(f"timestamp: {timestamp()}")
    print(f"executable: {exe}")
    print(f"timeout: {timeout_seconds}s")
    print()
    print(f"{'case':<15} {'status':<8} {'total_s':>8} {'added_s':>8}  started")
    print(f"{'-' * 15} {'-' * 8} {'-' * 8} {'-' * 8}  {'-' * 29}")
    for row in rows:
        print(
            f"{row['case']:<15} {row['status']:<8} "
            f"{row['cumulative_seconds']:>8} {row['added_seconds']:>8}  "
            f"{row['started']}"
        )


def parse_args() -> argparse.Namespace:
    parser = argparse.ArgumentParser(
        description=(
            "Time scripted runs of the compiled Lean chess CLI. "
            "Run `lake build chess` before using this script."
        )
    )
    parser.add_argument(
        "--timeout",
        type=int,
        default=TIMEOUT_SECONDS,
        help=f"per-case timeout in seconds; default: {TIMEOUT_SECONDS}",
    )
    parser.add_argument(
        "--exe",
        type=Path,
        default=EXE,
        help=f"path to chess executable; default: {EXE}",
    )
    parser.add_argument(
        "--quiet",
        action="store_true",
        help="hide live progress messages and print only the final table",
    )
    return parser.parse_args()


def with_added_times(rows: list[dict[str, str]]) -> list[dict[str, str]]:
    previous_prefix_seconds: float | None = None
    for row in rows:
        case = row["case"]
        if case.endswith(" moves") and row["status"] == "ok":
            total = float(row["cumulative_seconds"])
            if previous_prefix_seconds is None:
                row["added_seconds"] = f"{total:.3f}"
            else:
                row["added_seconds"] = f"{total - previous_prefix_seconds:.3f}"
            previous_prefix_seconds = total
        elif case.endswith(" moves") and row["status"] == "timeout":
            row["added_seconds"] = row["cumulative_seconds"]
        else:
            row["added_seconds"] = ""
    return rows


def main() -> int:
    args = parse_args()
    exe = args.exe.resolve()

    if not exe.exists():
        print(f"error: chess executable not found: {exe}", file=sys.stderr)
        print("run `lake build chess` first.", file=sys.stderr)
        return 1

    cases = [
        ("quit only", []),
        ("2 moves", LONG_GAME[:2]),
        ("6 moves", LONG_GAME[:6]),
        ("10 moves", LONG_GAME[:10]),
        ("14 moves", LONG_GAME[:14]),
        ("18 moves", LONG_GAME[:18]),
        ("20 moves", LONG_GAME[:20]),
        ("50 moves", LONG_GAME[:50]),
        ("scholars mate", SCHOLARS_MATE),
        ("fools mate", FOOLS_MATE),
    ]

    rows = []
    total_cases = len(cases)
    for index, (name, moves) in enumerate(cases, start=1):
        if not args.quiet:
            percent = int((index - 1) * 100 / total_cases)
            print(f"[{index}/{total_cases}] {percent:3d}% running {name}...", flush=True)
        rows.append(run_case(exe, name, moves, args.timeout))

    if not args.quiet:
        print(f"[{total_cases}/{total_cases}] 100% done", flush=True)

    rows = with_added_times(rows)
    print_table(rows, exe, args.timeout)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
