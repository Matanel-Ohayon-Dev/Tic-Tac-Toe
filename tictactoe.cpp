//
//  tictactoe.cpp
//  TICTACTOE
//
//  Created by Matanel Ohayon on 13/05/2026.
//

#include "tictactoe.h"
#include <iostream>
#include <string>
#include <cstdlib>

using namespace std;


void clearScreen() {
#ifdef _WIN32
    system("cls");      // Windows
#else
    system("clear");    // Mac + Linux
#endif
}


void Board::printBoard2() {
    cout << "  1 2 3" <<endl;
    cout<< "A ";
    for (int i=0;i<3;i++){
        cout<<board[0][i]<<" ";
    }
    cout<<endl;
    cout<< "B ";
    for (int i=0;i<3;i++){
        cout<<board[1][i]<<" ";
    }
    cout<<endl;
    cout<< "C ";
    for (int i=0;i<3;i++){
        cout<<board[2][i]<<" ";
    }
    cout<<endl;
}

bool Board::setMark(char x, int j,char mark) {
    int i;
    if (x=='A' || x== 'a') i=0;
    else if (x=='B' || x== 'b') i=1;
    else if (x=='C' || x== 'c') i=2;
    else return false;
    
    if (j<1 || j>3) return false;
    
    if (board[i][j-1]!=' ') return false;
    
    board[i][j-1]=mark;
    //cout<< "Mark set at "<<x<<j<<"!"<<board[i][j-1] <<endl;
    return true;
}

char Board::checkWin() {
    for (int i=0;i<3;i++){
        if (board[i][0]!=' '&& board[i][0]==board[i][1] && board[i][1]==board[i][2]) return board[i][0]; // check rows
    }
    for (int j=0;j<3;j++){
        if (board[0][j]!=' ' && board[0][j]==board[1][j] && board[1][j]==board[2][j]) return board[0][j]; // check columns
    }
    if (board[0][0]!=' ' && board[0][0]==board[1][1] && board[1][1]==board[2][2]) return board[0][0]; // check main diagonal
    if (board[0][2]!=' '&& board[0][2]==board[1][1] && board[1][1]==board[2][0]) return board[0][2]; // check anti diagonal
    
    return 0;
}

bool Board::isFull() {
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            if (board[i][j]==' ') return false;
        }
    }
    return true;
}

bool Game::readInput() {
    string input;
     
    cout<< "Enter your move (e.g. A1): ";
    cin>>input;
    if (input.length()!=2) {
        cout<< "Invalid input. Try again."<<endl;
        return false;
    }
    if (input[0]=='A' || input[0]=='B' || input[0]=='C' || input[0]=='a' || input[0]=='b' || input[0]=='c') {
        i=input[0];
        if(input[1]>='1' && input[1]<='3') {
           j=input[1]-'0';
        }
        else {
            cout<< "Invalid input. Try again."<<endl;
            return false;
        }
    }
    else if (input[0]=='1' || input[0]=='2' || input[0]=='3') {
        j=input[0]-'0';
        if(input[1]=='A' || input[1]=='B' || input[1]=='C' || input[1]=='a' || input[1]=='b' || input[1]=='c') {
            i=input[1];
        }
        else {
            cout<< "Invalid input. Try again."<<endl;
            return false;
        }
    }
    else {
        cout<< "Invalid input. Try again."<<endl;
        return false;
    }
    return true;
}


void Game::playGame(){
    while (true) {
        if (board.isFull()){
            cout<< "It's a draw!"<<endl;
            break;
        }
        if (turn%2 == 0){
            cout<< "Player X turn! "<<endl;
            while (true) {
        if (readInput() && board.setMark(i, j, 'X')) {
            break;
        }

        cout << "Invalid move. Try again." << endl;
    }

            clearScreen();
            board.printBoard();
            if (board.checkWin()=='X') {
                cout<< "Player X wins!"<<endl;
                break;
            }
        }
        else {
            cout<< "Player O turn! "<<endl;
            while (true) {
        if (readInput() && board.setMark(i, j, 'O')) {
            break;
        }

        cout << "Invalid move. Try again." << endl;
    }
            clearScreen();
            board.printBoard();
            if (board.checkWin()=='O') {
                cout<< "Player O wins!"<<endl;
                break;
            }
        }
        turn++;
    }

}

void Game::resetGame() {
    board.setBoard();
    turn = 0;
}

void Game::startGame() {
    clearScreen();
    char playAgain;
    do {
        resetGame();

        cout << "Random starting player? (r for random, any other key for normal start): ";
        cin >> playAgain;

        if (playAgain == 'r' || playAgain == 'R') {
            randomStart();
        }

        board.printBoard();

        playGame();

        cout << "Play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');
}

void Game::randomStart() {
    srand(time(0));
    int random = rand();
    //cout<< "Random number generated: " << random << endl;
    if (random%2==0) {
        cout<< "Player X starts first!"<<endl;
    }
    else {
        cout<< "Player O starts first!"<<endl;
        turn=1; // O starts first
    }
}

void Game::checkRandomStart() {
    cout<< "Do you want to start with a random player? answer with R every time new game starts:"<<endl; 

}



void Board::printBoard() {
    cout << "   1 | 2| 3" <<endl;
    cout << "  ----------" <<endl;
    cout<< "A | ";
    for (int i=0;i<3;i++){
        cout<<board[0][i]<<"| ";
    }
    cout<<endl;
    cout << "  ----------" <<endl;
    cout<< "B | ";
    for (int i=0;i<3;i++){
        cout<<board[1][i]<<"| ";
    }
    cout<<endl;
    cout << "  ----------" <<endl;
    cout<< "C | ";
    for (int i=0;i<3;i++){
        cout<<board[2][i]<<"| ";
    }
    cout<<endl;
   cout << "  ----------" <<endl;
}


void Board::setBoard() {
    for (int i=0;i<3;i++){
        for (int j=0;j<3;j++){
            board[i][j]=' ';
        }
    }
}