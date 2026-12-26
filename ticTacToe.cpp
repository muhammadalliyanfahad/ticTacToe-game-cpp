#include <iostream>
#include <windows.h>
#include <conio.h>  

using namespace std;

void printHeader();
void printGrid(char grid[][3]);
bool checkWinner(char grid[][3]);
bool checkBox(char grid[][3], int row, int column);

int main()
{
    printHeader();

    cout<<"\n \033[1;33m \t\t\t\t Press Any key to continue: \033[0m";
    getch();
    cout<<"\n";


    //array
    char grid [3][3]={
        {' ', ' ', ' '},
        {' ', ' ', ' '},
        {' ', ' ', ' '}
    };

    printGrid(grid);

    //userInput

    int row=-1, column=-1;

    int x=1;

    while(x<=9)
    {
        

        do
        {
            row=-1;
            column=-1;

            cout<<"Player X Turn! \n";
            
            while(row>2 || row<0)
            {
                cout<<"Enter row: ";
                cin>>row;
                if(row>2 || row<0)
            {
                cout<<"Invalid Input! Enter an integer in the range (0-2)!\n"; 
            }
            }
        
            while(column>2 || column<0)
            {   
                cout<<"Enter column: ";
                cin>>column;
                if(column>2 || column<0)
                {
                    cout<<"Invalid Input! Enter an integer in the range (0-2)!\n"; 
                }
            }
            
            if(checkBox(grid, row, column))
            {
                cout<<"The box is already occupied! Try a different one.\n";
            }
            
        }
        while(checkBox(grid, row, column));

        grid[row][column] = 'X';
        x++;

        printGrid(grid);

        if(checkWinner(grid))
        {
            cout<<"Player X has Won!";
            break;
        }
      
        if(x>=9)
        {
            cout<<"The Game has Drawn!";
            break;
        }

        do
        {
            row=-1;
            column=-1;

            cout<<"Player O Turn! \n";
            
            while(row>2 || row<0)
            {
                cout<<"Enter row: ";
                cin>>row;
                if(row>2 || row<0)
                {
                cout<<"Invalid Input! Enter an integer in the range (0-2)!\n"; 
            }
            }
            
            while(column>2 || column<0)
            {
                cout<<"Enter column: ";
                cin>>column;
                if(column>2 || column<0)
                {
                    cout<<"Invalid Input! Enter an integer in the range (0-2)!\n"; 
                }
            }

            if(checkBox(grid, row, column))
            {
                cout<<"The box is already occupied! Try a different one.\n";
            }
        } while(checkBox(grid, row, column));

        grid[row][column] = 'O';
        x++;
        
        printGrid(grid);

        if(checkWinner(grid))
        {
            cout<<"Player O has Won!";
            break;
        }
    }
    
    return 0;
}

bool checkBox(char grid[][3], int row, int column)
{
    return (grid[row][column]=='X' || grid[row][column]=='O');
}

bool checkWinner(char grid[][3])
{
    return ((grid[0][0] != ' ' && grid[0][0] == grid[0][1] && grid[0][1] == grid[0][2]) ||
        (grid[1][0] != ' ' && grid[1][0] == grid[1][1] && grid[1][1] == grid[1][2]) ||
        (grid[2][0] != ' ' && grid[2][0] == grid[2][1] && grid[2][1] == grid[2][2]) ||
        (grid[0][0] != ' ' && grid[0][0] == grid[1][0] && grid[1][0] == grid[2][0]) ||
        (grid[0][1] != ' ' && grid[0][1] == grid[1][1] && grid[1][1] == grid[2][1]) ||
        (grid[0][2] != ' ' && grid[0][2] == grid[1][2] && grid[1][2] == grid[2][2]) ||
        (grid[0][0] != ' ' && grid[0][0] == grid[1][1] && grid[1][1] == grid[2][2]) ||
        (grid[0][2] != ' ' && grid[0][2] == grid[1][1] && grid[1][1] == grid[2][0]));
        
}

void printHeader()
{
    system("cls");

    SetConsoleOutputCP(CP_UTF8);

    cout<<"\n\n";
    Sleep(100);
    cout << "\t \033[1;36m████████╗██╗ ██████╗    ████████╗ █████╗  ██████╗    ████████╗ ██████╗ ███████╗\n";
    Sleep(100);
    cout << "\t ╚══██╔══╝██║██╔════╝    ╚══██╔══╝██╔══██╗██╔════╝    ╚══██╔══╝██╔═══██╗██╔════╝\n";
    Sleep(100);
    cout << "\t    ██║   ██║██║            ██║   ███████║██║            ██║   ██║   ██║█████╗  \n";
    Sleep(100);
    cout << "\t    ██║   ██║██║            ██║   ██╔══██║██║            ██║   ██║   ██║██╔══╝  \n";
    Sleep(100);
    cout << "\t    ██║   ██║╚██████╗       ██║   ██║  ██║╚██████╗       ██║   ╚██████╔╝███████╗\n";
    Sleep(100);
    cout << "\t    ╚═╝   ╚═╝ ╚═════╝       ╚═╝   ╚═╝  ╚═╝ ╚═════╝       ╚═╝    ╚═════╝ ╚══════╝\n \033[0m";
}

void printGrid(char grid[][3])
{
    cout<<"\n \n";
    cout << "\t \t \t \t \t      │     │     \n";
    cout << "\t \t \t \t \t   " << grid[0][0] << "  │  " << grid[0][1] << "  │  " << grid[0][2] << "  \n";
    cout << "\t \t \t \t \t _____│_____│_____\n";
    cout << "\t \t \t \t \t      │     │     \n";
    cout << "\t \t \t \t \t   " << grid[1][0] << "  │  " << grid[1][1] << "  │  " << grid[1][2] << "  \n";
    cout << "\t \t \t \t \t _____│_____│_____\n";
    cout << "\t \t \t \t \t      │     │     \n";
    cout << "\t \t \t \t \t   " << grid[2][0] << "  │  " << grid[2][1] << "  │  " << grid[2][2] << "  \n";
    cout << "\t \t \t \t \t      │     │     \n";
}