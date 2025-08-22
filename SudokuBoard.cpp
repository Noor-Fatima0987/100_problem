#include<iostream>

using namespace std;
const int  n=9;
bool isvalid(char board[n][n],int row,int col,int number)
{
     for(int i=0;i<n;i++)
     {
         if(board[i][col]==number)//for row
         {
            return false;
         }
         if(board[row][i]==number)//for column
         {
            return false;
         }
     }
     //grid
     int sr=(row/3)*3;
     int sc=(col/3)*3;

     for(int i=sr;i<sr+3;i++)
     {
        for(int j=sc;j<sc+3;j++)
        {
            if(board[i][j]==number)//for column
            {
                return false;
            }
        }
     }
     return true;

}


bool isValidBoard(char board[n][n],int row, int col)
{
    int nrow=0;
    int ncol=0;
    if(col!=n-1)
    {
        nrow=row;
        ncol=col+1;
    }
    else
    {
        nrow=row+1;
        ncol=0;
    }
    if(board[row][col]!='.'&&board[row][col]!='0')
    {
        if(isValidBoard(board,nrow,ncol))
        {
            return true;
        }
    }
    else
    {
        for(int i=1;i<=9;i++)
        {
            if(isvalid(board,row,col,i))
            {
                board[row][col]=i+'0';
                if(isValidBoard(board,nrow,ncol))
                {
                    return true;
                }
            }
             else
            {
                board[row][col]='0';

            }
            
        }
        

    }
    return false;

}

int main()
{
       char board[n][n];
       cout << "Enter the 9x9 Sudoku board (use 0 for empty cells).";
       cout <<endl<< "Enter 9 rows, (0-9) each with 9 integers separated by space or newline:";
       for (int r = 0; r < n; ++r) 
       {
           for (int c = 0; c < n; ++c) 
           {
                 cin>>board[r][c];
           }
       }


       if (isValidBoard(board,0,0)) 
       {
        cout << "Sudoku board is VALID\n";
       } 
       else 
       {
        cout << "Sudoku board is INVALID\n";
       }

       return 0;

}