#include "main.h"
#include "buffer.h"
#include <limits.h>

int handle_int(va_list args, buffer_t *buffer)
{
    int n = va_arg(args, int);
    int count = 0;
    unsigned int un;

    if (n < 0)
    {
        put_char(buffer, '-');
        count++;
        if (n == INT_MIN)
        {
            put_unsigned(buffer, (unsigned int)(INT_MAX) + 1);
            un = (unsigned int)(INT_MAX) + 1;
            while (un)
            {
                count++;
                un /= 10;
            }
            return count;
        }
        n = -n;
    }
    un = n;
    do {
        count++;
        un /= 10;
    } while (un);
    put_unsigned(buffer, n);
    return count;
}
