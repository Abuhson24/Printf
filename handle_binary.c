#include "main.h"
#include "buffer.h"

int handle_binary(va_list args, buffer_t *buffer)
{
    unsigned int n = va_arg(args, unsigned int);
    unsigned int temp;
    int count = 0;

    put_uint_binary(buffer, n);
    if (n == 0)
        return 1;

    temp = n;
    while (temp)
    {
        count++;
        temp >>= 1;
    }
    return count;
}
