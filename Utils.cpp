#include "Utils.h"
#include <cctype>

namespace Utils {

    int fileToCol(char file) {
        file = std::tolower(file);
        if (file < 'a' || file > 'h') return -1;
        return file - 'a';
    }

    int rankToRow(char rank) {
        if (rank < '1' || rank > '8') return -1;
        return 8 - (rank - '0');
    }

    bool isInsideBoard(int row, int col) {
        return row >= 0 && row < 8 && col >= 0 && col < 8;
    }

}
