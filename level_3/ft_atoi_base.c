/*

Assignment name  : ft_atoi_base
Expected files   : ft_atoi_base.c
Allowed functions: None
--------------------------------------------------------------------------------

Write a function that converts the string argument str (base N <= 16)
to an integer (base 10) and returns it.

The characters recognized in the input are: 0123456789abcdef
Those are, of course, to be trimmed according to the requested base. For
example, base 4 recognizes "0123" and base 16 recognizes "0123456789abcdef".

Uppercase letters must also be recognized: "12fdb3" is the same as "12FDB3".

Minus signs ('-') are interpreted only if they are the first character of the
string.

Your function must be declared as follows:

int	ft_atoi_base(const char *str, int str_base);

*/
#include<unistd.h>
#include<stdio.h>
int is_space(char c)
{
    return (c>=9 && c<=13) || c==32;
}
int get_value(char c)
{
    int value =0;
    if(c>='0' && c<='9')
        value = c -'0';
    else if (c>='a' && c<='f')
        value = c -'a'+10;
    else if (c>='A' && c<='F')
        value = c -'A'+10;
    else 
        value = -1;
    return value;
}
int	ft_atoi_base(const char *str, int str_base)
{
    int result =0;
    int sgin = 1; 
    int  i = 0;
    if(str_base<2 || str_base >16)
        return 0;
    while(str[i] && is_space(str[i]))
            i++;

        if(str[i]=='-' || str[i]=='+')
        {
            if(str[i]=='-')
                sgin=-1;
            i++;
        }

    while(str[i])
    {
        int value = get_value(str[i]);
        if(value < 0 || value >=str_base)
            break;
        result = result * str_base + value ;
        i++;
    }
    return result * sgin;

}

int ft_atoi(char *str)
{
    int i = 0;
    int result = 0;

    while (str[i])
    {
        result = result * 10 + (str[i] - '0');
        i++;
    }
    return result;
}
void putnbr(int n)
{
    if (n >= 10)
        putnbr(n / 10);
    write(1, &"0123456789"[n % 10], 1);
}
int main(int ac, char **av)
{
    if (ac == 3)
    {
        int base = ft_atoi(av[2]);
        int res = ft_atoi_base(av[1], base);

        putnbr(res);
    }
    write(1, "\n", 1);
    return (0);
}