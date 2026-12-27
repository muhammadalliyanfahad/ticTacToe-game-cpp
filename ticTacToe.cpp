#include <iostream>   // Cin and Cout
#include <windows.h> // For SetConsoleOutputCP and Sleep
#include <conio.h>   // For getch()

using namespace std;

// ANSI Color Constants for cleaner output
const string RESET  = "\033[0m";    // Back to normal
const string RED    = "\033[1;31m"; // Player X & errors
const string GREEN  = "\033[1;32m"; // Win message
const string YELLOW = "\033[1;33m"; // Prompts & draw message
const string BLUE   = "\033[1;34m"; // Player O
const string CYAN   = "\033[1;36m"; // Header & grid borders
const string WHITE  = "\033[1;37m"; // Neutral text

// Function Prototypes
void printHomescreen();
void printHeader();
void printGrid(char grid[][3]);
void printColoredCell(char cell);
bool checkWinner(char grid[][3]);
bool checkBox(char grid[][3], int row, int column);

int main()
{
    // Home Screen
    printHomescreen();
    

    // Initialize 3x3 board with empty spaces
    char grid[3][3] = {
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };

    // Draw initial empty board
    printGrid(grid);

    // Game Loop Variables
    int row, column;
    int x = 1; // Turn counter (1 to 9)

    while (x <= 9)
    {
        // ==================== PLAYER X TURN ====================
        do
        {
            row = -1;
            column = -1;
            cout << RED << "\nPlayer X Turn!\n" << RESET;

            // Validate row input (0-2)
            while (row > 2 || row < 0)
            {
                cout << WHITE << "Enter row (0-2): " << RESET;
                cin >> row;
                if (row > 2 || row < 0)
                {
                    cout << RED << "Invalid Input! Enter an integer in the range (0-2)!\n" << RESET;
                }
            }

            // Validate column input (0-2)
            while (column > 2 || column < 0)
            {
                cout << WHITE << "Enter column (0-2): " << RESET;
                cin >> column;
                if (column > 2 || column < 0)
                {
                    cout << RED << "Invalid Input! Enter an integer in the range (0-2)!\n" << RESET;
                }
            }

            // Check if the chosen cell is already taken
            if (checkBox(grid, row, column))
            {
                cout << YELLOW << "The box is already occupied! Try a different one.\n" << RESET;
            }

        } while (checkBox(grid, row, column));

        // Place Player X's mark and advance turn counter
        grid[row][column] = 'X';
        x++;

        // Redraw updated board
        printGrid(grid);

        // Check if Player X won
        if (checkWinner(grid))
        {
            cout << GREEN << "\n\t\t\t\t Player X has Won!\n" << RESET;
            break;
        }

        // Check for draw after Player X's 5th move (all 9 cells filled, x is now 10)
        if (x > 9)
        {
            cout << YELLOW << "\n\t\t\t\t The Game has Drawn!\n" << RESET;
            break;
        }

        // ==================== PLAYER O TURN ====================
        do
        {
            row = -1;
            column = -1;
            cout << BLUE << "\nPlayer O Turn!\n" << RESET;

            // Validate row input (0-2)
            while (row > 2 || row < 0)
            {
                cout << WHITE << "Enter row (0-2): " << RESET;
                cin >> row;
                if (row > 2 || row < 0)
                {
                    cout << RED << "Invalid Input! Enter an integer in the range (0-2)!\n" << RESET;
                }
            }

            // Validate column input (0-2)
            while (column > 2 || column < 0)
            {
                cout << WHITE << "Enter column (0-2): " << RESET;
                cin >> column;
                if (column > 2 || column < 0)
                {
                    cout << RED << "Invalid Input! Enter an integer in the range (0-2)!\n" << RESET;
                }
            }

            // Check if the chosen cell is already taken
            if (checkBox(grid, row, column))
            {
                cout << YELLOW << "The box is already occupied! Try a different one.\n" << RESET;
            }

        } while (checkBox(grid, row, column));

        // Place Player O's mark and advance turn counter
        grid[row][column] = 'O';
        x++;

        // Redraw updated board
        printGrid(grid);

        // Check if Player O won
        if (checkWinner(grid))
        {
            cout << GREEN << "\n\t\t\t\t Player O has Won!\n" << RESET;
            break;
        }
    }

    cout << RESET << "\n";
    return 0;
}

// Clears the console and prints the animated ASCII/Unicode title banner
void printHomescreen()
{
    // Enable UTF-8 output once at program start so Unicode characters render properly
    SetConsoleOutputCP(CP_UTF8);

    system("cls");

    cout << "\n\n";
    cout << CYAN;
    Sleep(100);
    cout << "\t ████████╗██╗ ██████╗    ████████╗ █████╗  ██████╗    ████████╗ ██████╗ ███████╗\n";
    Sleep(100);
    cout << "\t ╚══██╔══╝██║██╔════╝    ╚══██╔══╝██╔══██╗██╔════╝    ╚══██╔══╝██╔═══██╗██╔════╝\n";
    Sleep(100);
    cout << "\t    ██║   ██║██║            ██║   ███████║██║            ██║   ██║   ██║█████╗  \n";
    Sleep(100);
    cout << "\t    ██║   ██║██║            ██║   ██╔══██║██║            ██║   ██║   ██║██╔══╝  \n";
    Sleep(100);
    cout << "\t    ██║   ██║╚██████╗       ██║   ██║  ██║╚██████╗       ██║   ╚██████╔╝███████╗\n";
    Sleep(100);
    cout << "\t    ╚═╝   ╚═╝ ╚═════╝       ╚═╝   ╚═╝  ╚═╝ ╚═════╝       ╚═╝    ╚═════╝ ╚══════╝\n";
    cout << RESET;

    cout << "\n " << YELLOW << "\t\t\t\t Press Any key to continue: " << RESET;
    getch();
    cout << "\n";
}

// clears screen and Prints Header
void printHeader()
{
    system("cls");

    cout << "\n\n";
    cout << CYAN;
    cout << "\t ████████╗██╗ ██████╗    ████████╗ █████╗  ██████╗    ████████╗ ██████╗ ███████╗\n";
    cout << "\t ╚══██╔══╝██║██╔════╝    ╚══██╔══╝██╔══██╗██╔════╝    ╚══██╔══╝██╔═══██╗██╔════╝\n";
    cout << "\t    ██║   ██║██║            ██║   ███████║██║            ██║   ██║   ██║█████╗  \n";
    cout << "\t    ██║   ██║██║            ██║   ██╔══██║██║            ██║   ██║   ██║██╔══╝  \n";
    cout << "\t    ██║   ██║╚██████╗       ██║   ██║  ██║╚██████╗       ██║   ╚██████╔╝███████╗\n";
    cout << "\t    ╚═╝   ╚═╝ ╚═════╝       ╚═╝   ╚═╝  ╚═╝ ╚═════╝       ╚═╝    ╚═════╝ ╚══════╝\n";
    cout << RESET;
   
}

// Prints a single cell colored based on its owner (Red for X, Blue for O)
void printColoredCell(char cell)
{
    if (cell == 'X')
    {
        cout << RED << cell << RESET;
    }
    else if (cell == 'O')
    {
        cout << BLUE << cell << RESET;
    }
    else
    {
        cout << cell;
    }
}

// Redraws the header and the 3x3 Tic Tac Toe board with colored borders and marks
void printGrid(char grid[][3])
{
    printHeader();
    cout << "\n\n";

    // Row 0
    cout << "\t\t\t\t\t" << CYAN << "     │     │     " << RESET << "\n";
    cout << "\t\t\t\t\t  ";
    printColoredCell(grid[0][0]);
    cout << CYAN << "  │  " << RESET;
    printColoredCell(grid[0][1]);
    cout << CYAN << "  │  " << RESET;
    printColoredCell(grid[0][2]);
    cout << "  \n";
    cout << "\t\t\t\t\t" << CYAN << "_____│_____│_____" << RESET << "\n";

    // Row 1
    cout << "\t\t\t\t\t" << CYAN << "     │     │     " << RESET << "\n";
    cout << "\t\t\t\t\t  ";
    printColoredCell(grid[1][0]);
    cout << CYAN << "  │  " << RESET;
    printColoredCell(grid[1][1]);
    cout << CYAN << "  │  " << RESET;
    printColoredCell(grid[1][2]);
    cout << "  \n";
    cout << "\t\t\t\t\t" << CYAN << "_____│_____│_____" << RESET << "\n";

    // Row 2
    cout << "\t\t\t\t\t" << CYAN << "     │     │     " << RESET << "\n";
    cout << "\t\t\t\t\t  ";
    printColoredCell(grid[2][0]);
    cout << CYAN << "  │  " << RESET;
    printColoredCell(grid[2][1]);
    cout << CYAN << "  │  " << RESET;
    printColoredCell(grid[2][2]);
    cout << "  \n";
    cout << "\t\t\t\t\t" << CYAN << "     │     │     " << RESET << "\n";
}

// Checks all 3 rows, 3 columns, and 2 diagonals for three matching non-space marks
bool checkWinner(char grid[][3])
{
    return (
        // Horizontal rows
        (grid[0][0] != ' ' && grid[0][0] == grid[0][1] && grid[0][1] == grid[0][2]) ||
        (grid[1][0] != ' ' && grid[1][0] == grid[1][1] && grid[1][1] == grid[1][2]) ||
        (grid[2][0] != ' ' && grid[2][0] == grid[2][1] && grid[2][1] == grid[2][2]) ||

        // Vertical columns
        (grid[0][0] != ' ' && grid[0][0] == grid[1][0] && grid[1][0] == grid[2][0]) ||
        (grid[0][1] != ' ' && grid[0][1] == grid[1][1] && grid[1][1] == grid[2][1]) ||
        (grid[0][2] != ' ' && grid[0][2] == grid[1][2] && grid[1][2] == grid[2][2]) ||

        // Diagonals
        (grid[0][0] != ' ' && grid[0][0] == grid[1][1] && grid[1][1] == grid[2][2]) ||
        (grid[0][2] != ' ' && grid[0][2] == grid[1][1] && grid[1][1] == grid[2][0])
    );
}

// Returns true if the given cell is already occupied by 'X' or 'O'
bool checkBox(char grid[][3], int row, int column)
{
    return (grid[row][column] == 'X' || grid[row][column] == 'O');
}