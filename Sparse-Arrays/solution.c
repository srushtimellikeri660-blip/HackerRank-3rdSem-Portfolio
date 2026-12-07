#include <stdio.h>
#include <string.h>

int main()
{
    int n, q;
    char s[1000][21], query[21];

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%s", s[i]);

    scanf("%d", &q);

    for(int i = 0; i < q; i++)
    {
        int count = 0;
        scanf("%s", query);

        for(int j = 0; j < n; j++)
        {
            if(strcmp(query, s[j]) == 0)
                count++;
        }

        printf("%d\n", count);
    }

    return 0;
}
