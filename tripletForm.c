#include <stdio.h>

int main()
{
    int matrix[3][3] = {
        {0,0,3}, 
        {0,0,0},
        {4,0,0}
    };

    int i, j;

    printf("(row col value)\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            if(matrix[i][j] != 0)
            {
                printf("%d %d %d\n", i, j, matrix[i][j]);
            }
        }
    }

    return 0;
}