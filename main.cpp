#include <stdio.h>
#include <cstdlib>
#include <assert.h>

#include "onegin_operating_func.hpp"
#include "colour.hpp"
#include "sort_func.hpp"

int main()
{
    FILE *stream = fopen ("test.txt", "r"); // FIXME зАменить на онегина после тестов
    // descriptor = fileno(stream); // FIXME Удалить к хуям эту строчку
    char *buffer = (char *)calloc (onegin_length (stream) + 1, sizeof(char));

    if (onegin_to_buffer (stream, buffer) == 0) 
    {
        printf (red "Something's gone wrong" normal "\n");
        printf (magenta "Programm is shutting down. You were glad to seen" normal "\n");
        return 0;
    }
    char **ptr_array = (char **) calloc (str_counter (buffer), sizeof(char*));
    ptr_array_maker (ptr_array, buffer, stream);

    publish (ptr_array, str_counter (buffer));
    bubble_sort (ptr_array, str_counter(buffer), *compare);
    publish (ptr_array, str_counter (buffer));

    free (ptr_array);
    free (buffer);
    return 0;
}


