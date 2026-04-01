#include <unistd.h>

int ft_atoi(char *str)
{
    int res = 0;
    int i = 0;

    while (str[i])
    {
        res = res * 10 + (str[i] - '0');
        i++;
    }
    return res;
}

void ft_putnbr(int n)
{
    char c;

    if (n > 9)
        ft_putnbr(n / 10);
    c = (n % 10) + '0';
    write(1, &c, 1);
}

void fprime(int n)
{
    int div = 2;
    int first = 1;

    if (n == 1)
    {
        write(1, "1", 1);
        return;
    }

    while (n > 1)
    {
        if (n % div == 0)
        {
            if (!first)
                write(1, "*", 1);
            ft_putnbr(div);
            first = 0;
            n /= div;
        }
        else
            div++;
    }
}

int main(int ac, char **av)
{
    if (ac == 2)
        fprime(ft_atoi(av[1]));
    write(1, "\n", 1);
    return 0;
}