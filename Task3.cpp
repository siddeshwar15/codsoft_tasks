#include <iostream>
using namespace std;

char board[3][3];

// Function to display the board
void displayBoard()
{
    cout << "\n";
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << " " << board[i][j] << " ";
            if (j < 2)
                cout << "|";
        }
        cout << endl;

        if (i < 2)
            cout << "---+---+---" << endl;
    }
}

// Function to check for a win
bool checkWin(char player)
{
    for (int i = 0; i < 3; i++)
    {
        if (board[i][0] == player &&
            board[i][1] == player &&
            board[i][2] == player)
            return true;

        if (board[0][i] == player &&
            board[1][i] == player &&
            board[2][i] == player)
            return true;
    }

    if (board[0][0] == player &&
        board[1][1] == player &&
        board[2][2] == player)
        return true;

    if (board[0][2] == player &&
        board[1][1] == player &&
        board[2][0] == player)
        return true;

    return false;
}

// Function to check for a draw
bool checkDraw()
{
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return false;
        }
    }
    return true;
}

// Main function
int main()
{
    char playAgain;

    do
    {
        // Initialize the board
        char position = '1';

        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                board[i][j] = position++;
            }
        }

        char currentPlayer = 'X';
        int move;
        bool gameOver = false;

        cout << "\n===== TIC-TAC-TOE GAME =====\n";
        cout << "Player 1: X\n";
        cout << "Player 2: O\n";

        while (!gameOver)
        {
            displayBoard();

            cout << "\nPlayer " << currentPlayer;
            cout << ", enter your position (1-9): ";
            cin >> move;

            if (cin.fail())
            {
                cin.clear();
                cin.ignore(1000, '\n');
                cout << "Invalid input! Enter a number.\n";
                continue;
            }

            if (move < 1 || move > 9)
            {
                cout << "Invalid position! Try again.\n";
                continue;
            }

            int row = (move - 1) / 3;
            int col = (move - 1) % 3;

            if (board[row][col] == 'X' ||
                board[row][col] == 'O')
            {
                cout << "Position already occupied! Try again.\n";
                continue;
            }

            board[row][col] = currentPlayer;

            if (checkWin(currentPlayer))
            {
                displayBoard();
                cout << "\nPlayer " << currentPlayer << " wins!\n";
                gameOver = true;
            }
            else if (checkDraw())
            {
                displayBoard();
                cout << "\nGame Draw!\n";
                gameOver = true;
            }
            else
            {
                // Switch players
                if (currentPlayer == 'X')
                    currentPlayer = 'O';
                else
                    currentPlayer = 'X';
            }
        }

        cout << "\nDo you want to play again? (Y/N): ";
        cin >> playAgain;

    } while (playAgain == 'Y' || playAgain == 'y');

    cout << "\nThank you for playing!\n";

    return 0;
}
