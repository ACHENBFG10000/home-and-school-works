#include "../ft_printf.h"

int spase(int n)
{
    unsigned int    i;

    i = 0;
    while (i < n)
    {
        if (write(1, ' ', 1) < 0)
            return (-1);
        i += 1;
    }
    return (i);
}