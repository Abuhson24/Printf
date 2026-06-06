#include "main.h"
#include "buffer.h"

int handle_string(va_list args, buffer_t *buffer)
{
    char *str = va_arg(args, char *);
    int len = 0;
    if (str == NULL)
        str = "(null)";
    while (str[len])
        len++;
    put_string(buffer, str);
    return len;
}
