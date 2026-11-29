#include<stdio.h>
#include<conio.h>
int check(char board[6][7]);
int row(char board[6][7]);
int coulumn(char oard[6][7]);
int rightdiag(char board[6][7]);
int leftdiag(char board[6][7]);
int main()
{
    char board[6][7];
    char drop;
    int flag;
    int c;
    flag=0;
    for(int i=0;i<6;i++)
        {
            for(int j=0;j<7;j++)
            {
                board[i][j]=' ';
            }
        }
    //getting the coin from user
    while(flag!=1)
    {
        printf("Enter the colour you want to drop\n");
        printf("Enter R for red and Y for yellow:");
        scanf(" %c",&drop);
        printf("%c",drop);
        printf("Enter coordinates for dropping");
        scanf("%d",&c);
        // loop to drop the character
        for(int i=5;i>=1;i--)
        {
            if(board[i][c]=='R'||board[i][c]=='Y')
                continue;
            else
            {
                board[i][c]=drop;
                break;
            }
        }
        //printing the board
        for(int i=0;i<6;i++)
        {
            for(int j=0;j<7;j++)
            {
                printf(" %c |",board[i][j]);
            }
            printf("\n----------------------------\n");
        }
        flag=check(board);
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
        flag=coulumn(board);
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
                    printf("red wins");
                    return 1;
                }
                else if(board[i][j]=='Y')
                {
                    printf("yellow wins");
                    return 1;
                }
                
            }
        }
    }
    return 0;
}
//checking if 4 coins are connected in a coulumn using func
int coulumn(char board[6][7])
{
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<7;j++)
        {
            if(board[i][j]==board[i+1][j]&&board[i][j]==board[i+2][j]&&board[i][j]==board[i+3][j])
            {
                if(board[i][j]=='R')
                {
                    printf("red wins");
                    return 1;
                }
                else if(board[i][j]=='Y')
                {
                    printf("yellow wins");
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
            if(board[i][j]==board[i+1][j+1]&&board[i][j]==board[i+2][j+2]&&board[i][j]==board[i+2][j+2])
            {
                if(board[i][j]=='R')
                {
                    printf("red wins");
                    return 1;
                }
                else if(board[i][j]=='Y')
                {
                    printf("yellow wins");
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
        for(int j=7;j>=3;j--)
        {
            if(board[i][j]==board[i+1][j-1]&&board[i][j]==board[i+2][j-2]&&board[i][j]==board[i+3][j-3])
            {
                if(board[i][j]=='R')
                {
                    printf("red wins");
                    return 1;
                }
                else if(board[i][j]=='Y')
                {
                    printf("yellow wins");
                    return 1;
                }
            }
        }
    }
    return 0;
}