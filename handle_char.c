#include "main.h"
#include "buffer.h"

int handle_char(va_list args, buffer_t *buffer)
{
    char c = va_arg(args, int);
    put_char(buffer, c);
    return 1;
}
