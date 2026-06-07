const files = ["a", "b", "c", "d", "e", "f", "g", "h"];
const pieceLabels = {
  K: "K",
  Q: "Q",
  R: "R",
  B: "B",
  N: "N",
  P: "P",
};

function parseSquare(square) {
  return {
    file: files.indexOf(square[0]),
    rank: Number(square[1]),
  };
}

function squareName(file, rank) {
  return `${files[file]}${rank}`;
}

function parsePosition(text) {
  const pieces = new Map();
  if (!text) {
    return pieces;
  }

  text.split(",").forEach((token) => {
    const trimmed = token.trim();
    if (!trimmed) {
      return;
    }

    const color = trimmed[0] === "w" ? "white" : "black";
    const kind = trimmed[1];
    const square = trimmed.slice(2);
    pieces.set(square, { color, kind });
  });

  return pieces;
}

function drawBoard(board, positionText, highlightText = "") {
  const pieces = parsePosition(positionText);
  const highlights = new Set(
    highlightText
      .split(",")
      .map((item) => item.trim())
      .filter(Boolean)
  );

  board.innerHTML = "";
  for (let rank = 8; rank >= 1; rank -= 1) {
    for (let file = 0; file < 8; file += 1) {
      const name = squareName(file, rank);
      const square = document.createElement("div");
      const isLight = (file + rank) % 2 === 1;
      square.className = `square ${isLight ? "light" : "dark"}`;
      square.dataset.square = name;

      if (highlights.has(name)) {
        square.classList.add("highlight");
      }

      const piece = pieces.get(name);
      if (piece) {
        const el = document.createElement("span");
        el.className = `piece ${piece.color}`;
        el.textContent = pieceLabels[piece.kind] || piece.kind;
        el.setAttribute("aria-label", `${piece.color} ${piece.kind} on ${name}`);
        square.appendChild(el);
      }

      board.appendChild(square);
    }
  }
}

function renderStaticBoards() {
  document.querySelectorAll(".chess-board[data-position]").forEach((board) => {
    drawBoard(board, board.dataset.position, board.dataset.highlight);
  });
}

function setBoardPosition(board, position, highlight = "") {
  drawBoard(board, position, highlight);
  const movingPiece = board.querySelector(".piece.white");
  if (movingPiece) {
    movingPiece.classList.add("moving");
  }
}

function startHeroAnimation() {
  const board = document.getElementById("hero-board");
  if (!board) {
    return;
  }

  const frames = [
    ["wKe5,wPe6,bKe7", "e5,e6,e7,e8"],
    ["wKf5,wPe6,bKe7", "f5,e6,e7,e8"],
    ["wKf6,wPe6,bKe7", "f6,e6,e7,e8"],
    ["wKf7,wPe7,bKe8", "f7,e7,e8"],
    ["wKf7,wQe8,bKh7", "e8,f7,h7"],
  ];

  let index = 0;
  setBoardPosition(board, frames[index][0], frames[index][1]);
  window.setInterval(() => {
    index = (index + 1) % frames.length;
    setBoardPosition(board, frames[index][0], frames[index][1]);
  }, 1400);
}

function startKingWalkControls() {
  const board = document.getElementById("king-walk-board");
  const play = document.getElementById("play-king-walk");
  const reset = document.getElementById("reset-king-walk");
  if (!board || !play || !reset) {
    return;
  }

  const frames = [
    ["wKe4,bKe6", "d3,e3,f3,d4,f4,d5,e5,f5"],
    ["wKd4,bKe6", "c3,d3,e3,c4,e4,c5,d5"],
    ["wKc4,bKe6", "b3,c3,d3,b4,d4,b5,c5,d5"],
    ["wKc5,bKe7", "b4,c4,d4,b5,d5,b6,c6,d6"],
    ["wKd5,bKe7", "c4,d4,e4,c5,e5,c6,d6"],
  ];

  let index = 0;
  let timer = null;

  function showFrame(nextIndex) {
    index = nextIndex;
    setBoardPosition(board, frames[index][0], frames[index][1]);
  }

  play.addEventListener("click", () => {
    if (timer) {
      window.clearInterval(timer);
      timer = null;
      play.textContent = "Play legal king moves";
      return;
    }

    play.textContent = "Pause";
    timer = window.setInterval(() => {
      showFrame((index + 1) % frames.length);
    }, 900);
  });

  reset.addEventListener("click", () => {
    if (timer) {
      window.clearInterval(timer);
      timer = null;
    }
    play.textContent = "Play legal king moves";
    showFrame(0);
  });
}

renderStaticBoards();
startHeroAnimation();
startKingWalkControls();
