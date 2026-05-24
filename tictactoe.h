//
//  tictactoe.h
//  TICTACTOE
//
//  Created by Matanel Ohayon on 13/05/2026.
//
#ifndef TICTACTOE_H
#define TICTACTOE_H


#include <iostream>
using namespace std;

class Board {
    char board[3][3]={{0}};
     
    public:
    void printBoard();
    bool setMark(char x, int j,char mark);
    char checkWin();
    bool isFull();
    void printBoard2();
    void setBoard();
};

class Game {
    Board board;
    int turn=0;
    char i;
    int j;
  
    public:
    bool readInput();
    void playGame();
    void resetGame();
    void startGame();
    void randomStart();
    void checkRandomStart();

};






#endif  /* tictactoe_h */
