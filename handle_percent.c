#include "main.h"
#include "buffer.h"

int handle_percent(buffer_t *buffer)
{
    put_char(buffer, '%');
    return 1;
}
