#include "onegin_operating_func.hpp"

size_t onegin_length (FILE *stream) 
{
    struct stat statbuf;
    fstat (fileno(stream), &statbuf); // FIXME: ИСправить с теста на онегина
    return (size_t)statbuf.st_size;
}

int onegin_to_buffer (FILE *stream, char *buffer)
{
    size_t check = fread (buffer, sizeof (char), onegin_length (stream),  stream);
    if (check == onegin_length (stream)) 
    {
        buffer [onegin_length(stream)] = '\0';
        return 1;
    }
    return 0;
}

size_t str_counter (char *buffer)
{
    size_t endl_quantity = 0;
    int c = '\\';
    int i = 0;
    while (c != '\0')
    {
        c = buffer [i];
        if (c == '\n') endl_quantity ++;
        i++;
    }
    return endl_quantity;
}

void publish (char **array_ptr, size_t quantity)
{
    for (size_t i = 0; i < quantity; i++)
    {
        printf ("%s\n", array_ptr[i]);
    }
}