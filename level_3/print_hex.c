void print_hex(int num)
{
    char *base="0123456789abcdef"

    if(num>16)
        print_hex(num/16);

    char c = num % 16 +'0';
    write(1,&num,1);
}