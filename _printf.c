#include "main.h"
#include "buffer.h"

int _printf(const char *format, ...)
{
    va_list args;
    buffer_t buffer;
    int printed = 0;
    int i = 0;

    if (format == NULL)
        return (-1);

    init_buffer(&buffer);
    va_start(args, format);

    while (format[i])
    {
        if (format[i] == '%')
        {
            i++;
            if (format[i] == '\0')
                break;

            switch (format[i])
            {
                case 'c':
                    printed += handle_char(args, &buffer);
                    break;
                case 's':
                    printed += handle_string(args, &buffer);
                    break;
                case '%':
                    printed += handle_percent(&buffer);
                    break;
                case 'd':
                case 'i':
                    printed += handle_int(args, &buffer);
                    break;
                case 'b':
                    printed += handle_binary(args, &buffer);
                    break;
                default:
                    put_char(&buffer, '%');
                    put_char(&buffer, format[i]);
                    printed += 2;
                    break;
            }
            i++;
        }
        else
        {
            put_char(&buffer, format[i]);
            printed++;
            i++;
        }
    }

    flush_buffer(&buffer);
    va_end(args);
    return printed;
}
