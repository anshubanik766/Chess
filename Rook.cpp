#include "Rook.h"

Rook::Rook(Color c)
    : Piece(c, c == WHITE ? 'R' : 'r') {}

bool Rook::isValidMove(int fr, int fc, int tr, int tc) const {
    return fr == tr || fc == tc;
}
