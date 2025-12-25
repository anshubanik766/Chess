#ifndef BOARD_H
#define BOARD_H

#include "Piece.h"

class Board {
private:
    Piece* board[8][8];

public:
    Board();
    ~Board();

    void display() const;
    bool movePiece(
        int fr, int fc,
        int tr, int tc,
        Color turn
    );
};

#endif
