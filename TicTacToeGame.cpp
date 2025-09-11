#include <iostream>
#include <vector>
using namespace std;

void displayBoard(const std::vector<char>& board) 
{
    cout << "  " << board[0] << " | " << board[1] << " | " << board[2] << std::endl;
    cout << " ---|---|---" << std::endl;
    cout << "  " << board[3] << " | " << board[4] << " | " << board[5] << std::endl;
    cout << " ---|---|---" << std::endl;
    cout << "  " << board[6] << " | " << board[7] << " | " << board[8] << std::endl;
}

bool checkWin(const std::vector<char>& board, char player) 
{
    for (int i = 0; i < 3; ++i) 
    {
        if (board[i * 3] == player && board[i * 3 + 1] == player && board[i * 3 + 2] == player) return true;
        if (board[i] == player && board[i + 3] == player && board[i + 6] == player) return true;
    }
    if (board[0] == player && board[4] == player && board[8] == player) return true;
    if (board[2] == player && board[4] == player && board[6] == player) return true;
    return false;
}

bool checkDraw(const std::vector<char>& board) 
{
    for (char cell : board) 
    {
        if (cell != 'X' && cell != 'O') 
        {
            return false;
        }
    }
    return true;
}

void playGame() 
{
    vector<char> board = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    char currentPlayer = 'X';
    bool gameEnd = false;

    while (!gameEnd) 
    {
        displayBoard(board);
        int move;
        cout << "Player " << currentPlayer << ", enter your move (1-9): ";
        cin >> move;
        if (move >= 1 && move <= 9 && board[move - 1] != 'X' && board[move - 1] != 'O') {
            board[move - 1] = currentPlayer;
            if (checkWin(board, currentPlayer)) 
            {
                displayBoard(board);
                cout << "Player " << currentPlayer << " wins! Congratulations!" << std::endl;
                gameEnd = true;
            }
            
            else if (checkDraw(board)) 
            {
                displayBoard(board);
                cout << "The game is a draw!" << std::endl;
                gameEnd = true;
            }
            
            else 
            {
                currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
            }
        } else {
            cout << "Invalid move. Please try again." << std::endl;
        }
    }
}

int main() 
{
    char playAgain;
    do 
    {
        playGame();
        cout << "Do you want to play again? (y/n): ";
        cin >> playAgain;
    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "Thanks for playing!" << std::endl;
    return 0;
}
