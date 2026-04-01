#include<unistd.h>
int double_exist(char c, char *str, int index)
{
    int i=0;
    while(i<index)
    {
        if(str[i]==c)
            return 1;
        i++;
    }
    return 0;
}

int check_exist(char c, char *str)
{
    int i=0;
    while(str[i])
    {
        if(c==str[i])
            return 1;
        i++;
    }
    return 0;
}


void ft_union(char *s1, char *s2)
{
    int i=0;
    while(s1[i])
    {
        if(double_exist(s1[i],s1,i))
        {
            write(1,&s1[i],1);
        }
        i++;
    }

    i=0;
    while(s2[i])
    {
        if( check_exist(s2[i],s1) && double_exist(s2[i],s2,i)==0  )
        {
            write(1,&s2[i],1);
        }
        i++;
    }
}

int main(int ac, char **av)
{
    if(ac==3)
    {
        ft_union(av[1],av[2]);
    }
}