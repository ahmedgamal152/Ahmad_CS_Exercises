#include <unistd.h>

int main(int argc, char **argv)
{
    int n;
    char c;

    if (argc != 2 || argv[1][0] < '0' || argv[1][0] > '9' || argv[1][1] != '\0')
    {
        write(1, "error: not a single digit number\n", 33);
        return (1);
    }
    n = (argv[1][0] - '0') * 2;
    if (n >= 10)
    {
        write(1, "1", 1);
        n = n - 10;
    }
    c = n + '0';
    write(1, &c, 1);
    write(1, "\n", 1);
    return (0);
}
