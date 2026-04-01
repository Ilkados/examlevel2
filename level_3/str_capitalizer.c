#include<unistd.h>

int is_space(char c)
{
    return ((c>=9 && c<=13) || c==32);
}

int is_lower(char c)
{
    return (c>='a' && c<='z');
}
int is_upper(char c)
{
    return (c>='A' && c<='Z');
}


char to_lower(char c)
{
    if(is_upper(c))
        c = c+32;
    return c;
}

char to_upper(char c)
{
    if(is_lower(c))
        c=c-32;
    return c;
}

void str_capitalizer(char *str)
{
    int i=0;
    int first = 1;
    while(is_space(str[i]))
        i++;

    while(str[i])
    {
        char c = str[i];
        if(first && is_lower(str[i]))
            c = to_upper(str[i]);
        else if (!first && is_upper(str[i]))
            c = to_lower(str[i]);
        write(1,&c,1);
        if(is_space(str[i]))   
            first=1;
        else
            first=0;
        i++;
    }
}

int main(int ac, char **av)
{
    if(ac==2)
    {
        str_capitalizer(av[1]);
    }
}