#include <unistd.h>

void printnum(int n)
{
    char c;

    if (n >= 10)
        printnum(n / 10);
    c = (n % 10) + '0';
    write(1, &c, 1);
}

int main(int argc, char **argv)
{
    int i;
    int result;

    if (argc != 2)
        return (1);
    i = 0;
    result = 0;
    while (argv[1][i] != '\0' && (argv[1][i] < '0' || argv[1][i] > '9'))
        i++;
    while (argv[1][i] >= '0' && argv[1][i] <= '9')
    {
        result = result * 10 + (argv[1][i] - '0');
        i++;
    }
    printnum(result);
    write(1, "\n", 1);
    return (0);
}
