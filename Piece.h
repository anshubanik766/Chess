#ifndef PIECE_H
#define PIECE_H

enum Color { WHITE, BLACK };

class Piece {
protected:
    Color color;
    char symbol;

public:
    Piece(Color c, char s);
    virtual ~Piece() {}

    Color getColor() const { return color; }
    char getSymbol() const { return symbol; }

    virtual bool isValidMove(
        int fromRow, int fromCol,
        int toRow, int toCol
    ) const = 0;
};

#endif
