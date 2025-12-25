#ifndef ROOK_H
#define ROOK_H

#include "Piece.h"

class Rook : public Piece {
public:
    Rook(Color c);
    bool isValidMove(
        int fromRow, int fromCol,
        int toRow, int toCol
    ) const override;
};

#endif
