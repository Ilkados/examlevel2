#include<stdlib.h>

int get_len(long nb)
{
    int len = 0;
    if(nb<=0)
        len++;
    while(nb)
    {
        nb/=10;
        len++;
    }
    return len;
}

char *ft_itoa(int nbr)
{
    long nb = nbr
    int len=get_len(nb)+1
    char *str=malloc(sizeof(char)*len);
    if(!str)
        return NULL;
    str[len]='\0';
    if(nb==0)
        str[0]='0';
    if(nb<0)
    {
        str[0]='-'
        nb*=(-1);
    }

    while(nb>0)
    {
        str[len--]=(nb % 10)+'0';
        nb/=10;
    }
    return (str);
}