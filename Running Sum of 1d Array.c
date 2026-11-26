
#include <stdio.h>

int main()
{
    int a[] = {1, 2, 3, 4};
    int n = 4;

    for (int i = 1; i < n; i++)
    {
        a[i] = a[i] + a[i - 1];
    }

    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}

