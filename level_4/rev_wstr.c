#include <unistd.h>

static int is_space(char c)
{
    return (c == ' ' || c == '\t');
}

static void print_word(char *s, int start, int end)
{
    while (start <= end)
        (void)write(1, &s[start++], 1);
}

static int ft_len(char *s)
{
    int i = 0;
    while (s[i])
        i++;
    return i;
}

int main(int ac, char **av)
{
    int i, start, end;
    int first = 1;

    if (ac == 2)
    {
        i = ft_len(av[1]) - 1;

        while (i >= 0)
        {
            while (i >= 0 && is_space(av[1][i]))
                i--;
            if (i < 0)
                break;
            end = i;
            while (i >= 0 && !is_space(av[1][i]))
                i--;
            start = i + 1;

            if (!first)
                (void)write(1, " ", 1);
            print_word(av[1], start, end);
            first = 0;
        }
    }
    (void)write(1, "\n", 1);
    return 0;
}