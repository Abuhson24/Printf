#include "buffer.h"
#include <limits.h>

void init_buffer(buffer_t *buffer)
{
    buffer->index = 0;
}

void flush_buffer(buffer_t *buffer)
{
    if (buffer->index > 0)
    {
        write(1, buffer->data, buffer->index);
        buffer->index = 0;
    }
}

void put_char(buffer_t *buffer, char c)
{
    if (buffer->index >= BUFFER_SIZE)
        flush_buffer(buffer);
    buffer->data[buffer->index++] = c;
}

void put_string(buffer_t *buffer, const char *str)
{
    if (str == NULL)
        str = "(null)";
    while (*str)
        put_char(buffer, *str++);
}

void put_unsigned(buffer_t *buffer, unsigned int n)
{
    if (n / 10)
        put_unsigned(buffer, n / 10);
    put_char(buffer, "0123456789"[n % 10]);
}

void put_int(buffer_t *buffer, int n)
{
    if (n < 0)
    {
        put_char(buffer, '-');
        if (n == INT_MIN)
        {
            put_unsigned(buffer, (unsigned int)(INT_MAX) + 1);
            return;
        }
        n = -n;
    }
    put_unsigned(buffer, n);
}

void put_uint_binary(buffer_t *buffer, unsigned int n)
{
    int bits[32];
    int i = 0;
    int j;

    if (n == 0)
    {
        put_char(buffer, '0');
        return;
    }

    while (n > 0)
    {
        bits[i] = n % 2;
        n = n / 2;
        i++;
    }

    for (j = i - 1; j >= 0; j--)
        put_char(buffer, '0' + bits[j]);
}
