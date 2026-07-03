#include <stdio.h>

int main()
{
    int data [3][4] = {3,4,5,6,2,4,6,7,6,8,9,10};
    int i,j;

    for ( i = 0; i < 3; i++)
    {
        for ( j = 0; j < 4; j++)
        {
            printf("%d \t ",data[i][j]);

        }
        printf("\n ");
    }
    
}