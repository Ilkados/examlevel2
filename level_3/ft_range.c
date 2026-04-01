#include <stdio.h>
#include <stdlib.h>

int *range(int start, int end)
{
    int len;
    int step;
    int *tab;
    int i;

    len = abs(end - start) + 1;
    tab = (int *)malloc(sizeof(int) * len);
    if (!tab)
        return (NULL);
    step = 1;
    if (start > end)
        step = -1;
    i = 0;
    while (i < len)
    {
        tab[i] = start;
        start += step;
        i++;
    }
    return (tab);
}

int main(void)
{
    int start = 1;
    int end = 5;
    int len = abs(end - start) + 1;
    int *tab = range(start, end);
    int i = 0;

    if (!tab)
        return (1);
    while (i < len)
    {
        printf("%d ", tab[i]);
        i++;
    }
    free(tab);
    return (0);
}