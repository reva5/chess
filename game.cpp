#include <string>
#include <iostream>
using namespace std;

int main() {
  string boardPosition;
  cout << "Board position (blank if default): ";
  cin >> boardPosition;

  bool turn;
  cout << "Turn (0 if white, 1 if black): ";
  cin >> turn;

  Board board(boardPosition);

  while (!endCondition) {
    board.show();
    playMove(board);
  }
}

void playMove(bool turn, Board board) {
  string move;
  cout << turn + "'s turn: ";
  cin >> move;

  if (board.validate(move)) {
    board.generate(move);
  }

  turn = !turn;
}
