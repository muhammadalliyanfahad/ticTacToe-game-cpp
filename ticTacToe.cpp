#include <iostream>
#include <windows.h>
#include <conio.h>  

using namespace std;

void printHeader();
void printGrid(char grid[][3]);
bool checkWinner(char grid[][3]);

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

    int row, column;

    int x=row*column;

    while(x<=9)
    {
        

        cout<<"Player X Turn! \n";

        cout<<"Enter row: ";
        cin>>row;
        
        cout<<"Enter column: ";
        cin>>column;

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

        cout<<"Player O Turn! \n";
        
        cout<<"Enter row: ";
        cin>>row;
        
        cout<<"Enter column: ";
        cin>>column;
        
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