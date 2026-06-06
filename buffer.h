#ifndef BUFFER_H
#define BUFFER_H

#include <unistd.h>
#include <stdarg.h>

#define BUFFER_SIZE 1024

typedef struct buffer
{
    char data[BUFFER_SIZE];
    int index;
} buffer_t;

void init_buffer(buffer_t *buffer);
void flush_buffer(buffer_t *buffer);
void put_char(buffer_t *buffer, char c);
void put_string(buffer_t *buffer, const char *str);
void put_unsigned(buffer_t *buffer, unsigned int n);
void put_int(buffer_t *buffer, int n);
void put_uint_binary(buffer_t *buffer, unsigned int n);

#endif /* BUFFER_H */
