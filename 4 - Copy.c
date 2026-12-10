#include <stdio.h>

int main()
{
    char marks[25][35];
    int roll, i, j;

   
    for(roll = 0; roll < 25; roll++)
    {
        for(j = 0; j < 35; j++)
        {
            marks[roll][j] = ' ';
        }
    }

     
    for(roll = 0; roll <= 12; roll++)
    {
        for(j = 15; j <= 18; j++)
            marks[roll][j] = '*';
    }

    
    for(roll = 10; roll <= 14; roll++)
    {
        for(j = 10; j <= 13; j++)
            marks[roll][j] = '*';
    }

    
    for(roll = 10; roll <= 14; roll++)
    {
        for(j = 20; j <= 23; j++)
            marks[roll][j] = '*';
    }

    
    for(roll = 12; roll <= 14; roll++)
    {
        for(j = 25; j <= 28; j++)
            marks[roll][j] = '*';
    }

    
    for(roll = 13; roll <= 19; roll++)
    {
        for(j = 8; j <= 28; j++)
            marks[roll][j] = '*';
    }

    
    for(roll = 14; roll <= 17; roll++)
    {
        for(j = 4; j <= 9; j++)
            marks[roll][j] = '*';
    }

    
    for(roll = 20; roll < 25; roll++)
    {
        for(j = 12; j <= 24; j++)
            marks[roll][j] = '*';
    }

    
    for(i = 0; i < 25; i++)
    {
        for(j = 0; j < 35; j++)
        {
            printf("%c", marks[i][j]);
        }
        printf("\n");
    }

    return 0;
}