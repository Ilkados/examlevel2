/*

Assignment name  : rstr_capitalizer
Expected files   : rstr_capitalizer.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes one or more strings and, for each argument, puts 
the last character that is a letter of each word in uppercase and the rest
in lowercase, then displays the result followed by a \n.

A word is a section of string delimited by spaces/tabs or the start/end of the
string. If a word has a single letter, it must be capitalized.

A letter is a character in the set [a-zA-Z]

If there are no parameters, display \n.

Examples:

$> ./rstr_capitalizer | cat -e
$
$> ./rstr_capitalizer "a FiRSt LiTTlE TESt" | cat -e
A firsT littlE tesT$
$> ./rstr_capitalizer "SecONd teST A LITtle BiT   Moar comPLEX" "   But... This iS not THAT COMPLEX" "     Okay, this is the last 1239809147801 but not    the least    t" | cat -e
seconD tesT A littlE biT   moaR compleX$
   but... thiS iS noT thaT compleX$
     okay, thiS iS thE lasT 1239809147801 buT noT    thE leasT    T$
$>

*/

#include <unistd.h>

int is_Upper_case(char c) {
  return (c>='A' && c<='Z');
}
int is_lower_char(char c) {
  return (c>='a' && c<='z');
}
int is_space(char c)
{
  return ((c>=9 && c<=13) || c==32);
}
char *convert_str_to_lower_case(char *str)
{
  int i=0;
  while(str[i])
  {
    if(is_Upper_case(str[i]))
      str[i]+=32;
    i++;
  }
  return str;
  
}

void rstr_capitalizer(char *str)
{
  int i=0;
  char *s1= convert_str_to_lower_case(str);

  while(s1[i])
  {
    if(is_lower_char(s1[i]) && (s1[i+1]=='\0' || is_space(s1[i+1])))
        s1[i]=s1[i]-32;
    write(1,&s1[i],1);
    i++;
  }
}

int main(int ac, char **av)
{
  if(ac==2)
  {
    rstr_capitalizer(av[1]);
  }
}