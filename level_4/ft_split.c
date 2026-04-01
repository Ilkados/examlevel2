/*

Assignment name  : ft_split
Expected files   : ft_split.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes a string, splits it into words, and returns them as
a NULL-terminated array of strings.

A "word" is defined as a part of a string delimited either by spaces/tabs/new
lines, or by the start/end of the string.

Your function must be declared as follows:

char    **ft_split(char *str);

*/

int is_space(char c)
{
    return ((c>=9 && c<=13) || c==32);
}
#include<stdio.h>
int count_word(char *str)
{
    int i=0;
    int total_word=0;
   
    while(str[i])
    {
        while(is_space(str[i]))
            i++;
        if(str[i])
            total_word++;
        while(!is_space(str[i]) && str[i])
            i++;
    }
    return total_word;
}
char *malloc__word(char *str, int start , int end)
{
    int len = end - start;
    char *word=malloc(sizeof(char) *(len+2));
    if(!word)
        return NULL;
    int i=0;
    while(start<=end)
    {
        word[i]=str[start+i];
        i++;
    }
    word[i]='\0';
    return word;
}

char **ft_split(char *str)
{
    int i=0;
    int j=0;
    int start =0;
    int end =0;
    int words=count_word(str);
    char **res=malloc(sizeof(*char) * (words+1));
    if(!res)
        return NULL;

    while(str[i])
    {
        while(str[i] && is_space(str[i]))
            i++;
        start = i;

        while(str[i] && !is_space(str[i]))
            i++;

        end = i-1;
        if(end >= start)
            res[j]=malloc_word(str,start,end);
        j++;
    }
    res[j]=NULL;
    return res;

}
/*

Assignment name  : ft_split
Expected files   : ft_split.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes a string, splits it into words, and returns them as
a NULL-terminated array of strings.

A "word" is defined as a part of a string delimited either by spaces/tabs/new
lines, or by the start/end of the string.

Your function must be declared as follows:

char    **ft_split(char *str);

*/

int main(int ac, char **av)
{
    if(ac==2){
    int num =count_word(av[1])
        printf("%d",num);
    }
}