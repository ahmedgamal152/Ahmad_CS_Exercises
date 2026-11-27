//team with "Francesco Fracas"
#include <unistd.h>

void print_int(int n)
{
    unsigned int u;
    char c;

    if (n < 0)
    {
        write(1, "-", 1);
        u = -(unsigned int)n;
    }
    else
        u = n;
    if (u >= 10)
        print_int(u / 10);
    c = (u % 10) + '0';
    write(1, &c, 1);
}

void Swap_Int(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
    print_int(*a);
    write(1, " ", 1);
    print_int(*b);
    write(1, "\n", 1);
}

int main(void)
{
    int x;
    int y;

    x = 42;
    y = -5;
    Swap_Int(&x, &y);
    return (0);
}
