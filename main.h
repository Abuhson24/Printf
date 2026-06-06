#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include "buffer.h"

int _printf(const char *format, ...);
int handle_char(va_list args, buffer_t *buffer);
int handle_string(va_list args, buffer_t *buffer);
int handle_percent(buffer_t *buffer);
int handle_int(va_list args, buffer_t *buffer);
int handle_binary(va_list args, buffer_t *buffer);

#endif /* MAIN_H */
