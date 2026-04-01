unsigned int pgcd(unsigned int a, unsigned int b)
{
    unsigned int n;

    if (a < b)
        n = a;
    else
        n = b;
    while (n > 0)
    {
        if (a % n == 0 && b % n == 0)
            return (n);
        n--;
    }
    return (1);
}