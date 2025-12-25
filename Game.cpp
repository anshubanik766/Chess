#include "Game.h"
#include "Utils.h"
#include <iostream>
#include <string>

Game::Game() : whiteTurn(true) {}

void Game::start() {
    std::string move;

    while (true) {
        board.display();
        std::cout << (whiteTurn ? "White" : "Black") << " move (e2 e4): ";
        std::getline(std::cin, move);

        if (move == "exit") break;
        if (move.size() < 5) continue;

        int fc = Utils::fileToCol(move[0]);
        int fr = Utils::rankToRow(move[1]);
        int tc = Utils::fileToCol(move[3]);
        int tr = Utils::rankToRow(move[4]);

        if (!Utils::isInsideBoard(fr, fc) ||
            !Utils::isInsideBoard(tr, tc)) {
            std::cout << "Invalid input\n";
            continue;
            }

        if (board.movePiece(fr, fc, tr, tc,
            whiteTurn ? WHITE : BLACK)) {
            whiteTurn = !whiteTurn;
            } else {
                std::cout << "Illegal move\n";
            }
    }
}
