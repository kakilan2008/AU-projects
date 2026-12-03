#include <stdio.h>
#include <ncurses/ncurses.h>
int check(char board[6][7]);
int row(char board[6][7]);
int column(char board[6][7]);
int rightdiag(char board[6][7]);
int leftdiag(char board[6][7]);
void display(char board[6][7]);

int main()
{
    initscr();
    char board[6][7];
    char drop;
    int flag;
    int c=0;
    flag=0;
    for(int i=0;i<6;i++)
        {
            for(int j=0;j<7;j++)
            {
                board[i][j]=' ';
            }
        }
    printw("Enter the starting colour");
    //scanf(" %c",&drop);
    drop='R';
    while(flag!=1)
    {
        display(board);
        int a,b;
        while(1)
        {   a=getch();
            if(a==0||a==224||a==10)
            {
                if(a==10)
                {
                    clear();
                    break;
                }
                b=getch();
                /*if(b==77&c>=5)
                {
                    clear();
                    printw("You cannot go right");
                    display(board);
                }*/
                if(b==77)
                {
                    clear();
                    if(c>=5)
                    {
                        printw("You cannot go right\n");
                    }
                    else
                    {c=c+1;}
                    for(int i=0;i<6;i++)
                    {   
                        if(i==c)
                        {
                            printw("| %c ",drop);
                        }
                        else
                        printw("| - ");
                    }
                    display(board);
                    
                }
                /*else if(b==75&&c==0)
                {
                    clear();
                    printw("You cannot go left");
                    display(board);
                }*/
                else if(b==75)
                {
                    clear();
                    if(c==0)
                    {
                        printw("You cannot go left\n");
                    }
                    else
                    {c=c-1;}
                    for(int i=0;i<6;i++)
                    {   
                        if(i==c)
                        {
                            printw("| %c ",drop);
                        }
                        else
                        printw("| - ");
                    }
                    display(board);
                }
            }
        }
            // loop to drop the character
            for(int i=5;i>=0;i--)
            {
                if(board[i][c]=='R'||board[i][c]=='Y')
                    continue;
                else
                {
                    board[i][c]=drop;
                    break;
                }
            }
        if(drop=='R')
        drop='Y';
        else
        drop='R';
        flag=check(board);
    }
    getch();
}
//displaying the board
void display(char board[6][7])
{
    printw("\n\n");
     for(int i=0;i<6;i++)
        {
            for(int j=0;j<7;j++)
            {
                printw("| %c ",board[i][j]);
            }
            printw("\n-------------------------\n");
        }
}
//check
int check(char board[6][7])
{
    int flag;
    flag=row(board);
    if(flag==1)
        return 1;
    else
    {
        flag=column(board);
        if(flag==1)
            return 1;
        else
        {
            flag=rightdiag(board);
            if(flag==1)
                return 1;
            else
            {
                flag=leftdiag(board);
                if(flag==1)
                    return 1;
            }
        }
    }
    return 0;
}
//checking if 4 coins are connected in a row using a func
int row(char board[6][7])
{ 
    for(int i=0;i<6;i++)
    {
        for(int j=0;j<5;j++)
        {
            if(board[i][j]==board[i][j+1]&&board[i][j]==board[i][j+2]&&board[i][j]==board[i][j+3])
            {
                if(board[i][j]=='R')
                {
                    printw("red wins");
                    return 1;
                }
                else if(board[i][j]=='Y')
                {
                    printw("yellow wins");
                    return 1;
                }
                
            }
        }
    }
    return 0;
}
//checking if 4 coins are connected in a coulumn using func
int column(char board[6][7])
{
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<7;j++)
        {
            if(board[i][j]==board[i+1][j]&&board[i][j]==board[i+2][j]&&board[i][j]==board[i+3][j])
            {
                if(board[i][j]=='R')
                {
                    printw("red wins");
                    return 1;
                }
                else if(board[i][j]=='Y')
                {
                    printw("yellow wins");
                    return 1;
                }
                
            }
        }
    }
    return 0;
}
//checking if 4 coins are connected in a diagonal to the right
int rightdiag(char board[6][7])
{
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            if(board[i][j]==board[i+1][j+1]&&board[i][j]==board[i+2][j+2]&&board[i][j]==board[i+3][j+3])
            {
                if(board[i][j]=='R')
                {
                    printw("red wins");
                    return 1;
                }
                else if(board[i][j]=='Y')
                {
                    printw("yellow wins");
                    return 1;
                }
            }
        }
    }
    return 0;
}
//checking if 4 coins are connected in a diagonal to the left
int leftdiag(char board[6][7])
{
    for(int i=0;i<3;i++)
    {
        for(int j=6;j>=3;j--)
        {
            if(board[i][j]==board[i+1][j-1]&&board[i][j]==board[i+2][j-2]&&board[i][j]==board[i+3][j-3])
            {
                if(board[i][j]=='R')
                {
                    printw("red wins");
                    return 1;
                }
                else if(board[i][j]=='Y')
                {
                    printw("yellow wins");
                    return 1;
                }
            }
        }
    }
    return 0;
}