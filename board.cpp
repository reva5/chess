#include <string>

class Board {
  public: 
    Board(string FEN);

    Piece position[64];

    bool validateMove(string move);
    void generateMove(string move);
    void show();
};

bool Board::validateMove(string move) {
  d
}
