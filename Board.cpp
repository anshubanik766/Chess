#include "Board.h"
#include "Rook.h"
#include <iostream>

Board::Board() {
    for (int r = 0; r < 8; r++)
        for (int c = 0; c < 8; c++)
            board[r][c] = nullptr;

    board[7][0] = new Rook(WHITE);
    board[7][7] = new Rook(WHITE);
    board[0][0] = new Rook(BLACK);
    board[0][7] = new Rook(BLACK);
}

Board::~Board() {
    for (int r = 0; r < 8; r++)
        for (int c = 0; c < 8; c++)
            delete board[r][c];
}

void Board::display() const {
    for (int r = 0; r < 8; r++) {
        std::cout << 8 - r << " ";
        for (int c = 0; c < 8; c++) {
            if (board[r][c])
                std::cout << board[r][c]->getSymbol() << " ";
            else
                std::cout << ". ";
        }
        std::cout << "\n";
    }
    std::cout << "  a b c d e f g h\n\n";
}

bool Board::movePiece(int fr, int fc, int tr, int tc, Color turn) {
    Piece* p = board[fr][fc];
    if (!p || p->getColor() != turn) return false;
    if (!p->isValidMove(fr, fc, tr, tc)) return false;

    delete board[tr][tc];
    board[tr][tc] = p;
    board[fr][fc] = nullptr;
    return true;
}
