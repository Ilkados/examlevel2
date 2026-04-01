#include <unistd.h>

int	is_space(char c)
{
	return (c == ' ' || c == '\t');
}
void print_word(char *str, int start, int end)
{
    while (start <= end)
        write(1, &str[start++], 1);
}
void rostring(char *s)
{
   int i=0;
   int First_start=0;
   int First_end=0

   int start =0;
   int end =0;

   int printed = 1;
    while(s[i] && is_space(s[i]))
        i++;
    First_start = i;

    while(s[i] && !is_space(s[i]))
        i++;
    First_end = i-1;
    
    while(s[i])
    {
        while(s[i] && is_space(s[i]))
            i++;
        if(sr[i])
        {
            start= i;
            while(s[i] && !is_space(s[i]))
                i++;
            end = i-1;

            if(!printed)
                write(1," ",1);

            print_word(s,start,end);
            printed=1;
        }
    }

    if(First_start<=End_start)
    {
        if(!printed)
            write(1," ",1);
        print_word(s,First_start,End_start)
    }
}
int main(int ac, char **av)
{
    if(ac==2)
    {
        rostring(av[1]);
    }
}