#include <iostream>
#include <limits>
#include <vector>
using namespace std;

void displayBoard(const vector<char>& board)
{
    cout << "  " << board[0] << " | " << board[1] << " | " << board[2] << '\n';
    cout << " ---|---|---\n";
    cout << "  " << board[3] << " | " << board[4] << " | " << board[5] << '\n';
    cout << " ---|---|---\n";
    cout << "  " << board[6] << " | " << board[7] << " | " << board[8] << '\n';
}

bool checkWin(const vector<char>& board, char player)
{
    for (int i = 0; i < 3; ++i) {
        if (board[i * 3] == player && board[i * 3 + 1] == player && board[i * 3 + 2] == player) return true;
        if (board[i] == player && board[i + 3] == player && board[i + 6] == player) return true;
    }
    return (board[0] == player && board[4] == player && board[8] == player) ||
           (board[2] == player && board[4] == player && board[6] == player);
}

bool checkDraw(const vector<char>& board)
{
    for (char cell : board) if (cell != 'X' && cell != 'O') return false;
    return true;
}

void playGame()
{
    vector<char> board = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    char currentPlayer = 'X';
    bool gameEnd = false;

    while (!gameEnd) {
        displayBoard(board);
        int move;
        cout << "Player " << currentPlayer << ", enter your move (1-9): ";
        if (!(cin >> move)) {
            if (cin.eof()) {
                cout << "\nInput ended. Game stopped.\n";
                return;
            }
            cout << "Please enter a number from 1 to 9.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        if (move < 1 || move > 9 || board[move - 1] == 'X' || board[move - 1] == 'O') {
            cout << "Invalid or occupied position. Please try again.\n";
            continue;
        }
        board[move - 1] = currentPlayer;
        if (checkWin(board, currentPlayer)) {
            displayBoard(board);
            cout << "Player " << currentPlayer << " wins! Congratulations!\n";
            gameEnd = true;
        } else if (checkDraw(board)) {
            displayBoard(board);
            cout << "The game is a draw!\n";
            gameEnd = true;
        } else {
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }
}

int main()
{
    char playAgain;
    do {
        playGame();
        cout << "Do you want to play again? (y/n): ";
        if (!(cin >> playAgain)) break;
    } while (playAgain == 'y' || playAgain == 'Y');
    cout << "Thanks for playing!\n";
    return 0;
}
