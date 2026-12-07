#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, a[100][100];
    int sum1 = 0, sum2 = 0;

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(int i = 0; i < n; i++)
    {
        sum1 += a[i][i];
        sum2 += a[i][n-i-1];
    }

    printf("%d", abs(sum1 - sum2));

    return 0;
}
