#include <iostream>
using namespace std;

class TicTacToe {
private:
    char board[3][3];
    char currentPlayer;

public:
    TicTacToe() 
    {
        currentPlayer = 'X';
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                board[i][j] = '-';
    }

    void displayBoard() 
    {
        cout << "\n";
        for (int i = 0; i < 3; i++) 
        {
            for (int j = 0; j < 3; j++) 
            {
                cout << " " << board[i][j] << " ";
                if (j < 2) cout << "|";
            }
            cout << "\n";
            if (i < 2) cout << "-----------\n";
        }
        cout << "\n";
    }

    bool makeMove(int row, int col) 
    {
        if (row < 0 || row > 2 || col < 0 || col > 2 || board[row][col] != '-') 
        {
            cout << "Invalid move! Try again.\n";
            return false;
        }
        board[row][col] = currentPlayer;
        return true;
    }

    bool checkWinner() 
    {
        for (int i = 0; i < 3; i++) 
        {
            if (board[i][0] != '-' && board[i][0] == board[i][1] && board[i][1] == board[i][2])
                return true;
            if (board[0][i] != '-' && board[0][i] == board[1][i] && board[1][i] == board[2][i])
                return true;
        }
        if (board[0][0] != '-' && board[0][0] == board[1][1] && board[1][1] == board[2][2])
            return true;
        if (board[0][2] != '-' && board[0][2] == board[1][1] && board[1][1] == board[2][0])
            return true;

        return false;
    }

    bool isBoardFull() 
    {
        for (int i = 0; i < 3; i++)
            for (int j = 0; j < 3; j++)
                if (board[i][j] == '-')
                    return false;
        return true;
    }

    void switchPlayer() 
    {
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
    }

    char getCurrentPlayer() 
    {
        return currentPlayer;
    }

    void play() 
    {
        int row, col;
        bool gameOver = false;

        cout << "=== Tic Tac Toe ===\n";
        cout << "Rows and columns 0 se 2 tak enter karo.\n";

        while (!gameOver) 
        {
            displayBoard();
            cout << "Player " << currentPlayer << "'s turn.\n";
            cout << "Enter row (0-2): ";
            cin >> row;
            cout << "Enter column (0-2): ";
            cin >> col;

            if (!makeMove(row, col))
                continue;  // invalid move — dobara try karega, turn switch nahi hoga

            if (checkWinner()) 
            {
                displayBoard();
                cout << "🎉 Player " << currentPlayer << " wins!\n";
                gameOver = true;
            } 
            else if (isBoardFull()) 
            {
                displayBoard();
                cout << "It's a draw!\n";
                gameOver = true;
            } 
            else 
            {
                switchPlayer();
            }
        }
    }
};

int main() 
{
    TicTacToe game; 
    game.play();
    return 0;
}