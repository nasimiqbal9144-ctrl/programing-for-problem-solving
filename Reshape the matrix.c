
#include <stdio.h>

int main()
{
    int a[2][2] = {
        {1, 2},
        {3, 4}
    };

    int b[1][4];
    int k = 0;

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            b[0][k] = a[i][j];
            k++;
        }
    }

    for (int i = 0; i < 4; i++)
    {
        printf("%d ", b[0][i]);
    }

    return 0;
}

