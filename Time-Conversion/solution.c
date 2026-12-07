#include <stdio.h>

int main()
{
    char time[20];
    int h;

    scanf("%s", time);

    h = (time[0] - '0') * 10 + (time[1] - '0');

    if (time[8] == 'A')
    {
        if (h == 12)
            h = 0;
    }
    else
    {
        if (h != 12)
            h += 12;
    }

    printf("%02d:%.2s:%.2s", h, time + 3, time + 6);

    return 0;
}
