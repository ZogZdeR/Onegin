#include "sort_func.hpp"
#include "onegin_operating_func.hpp"

#include <ctype.h>

void ptr_array_maker (char **ptr_array, char *buffer, FILE *stream)
{
    size_t str_num = 0;
    size_t max_l = onegin_length (stream); 
    ptr_array[str_num] = buffer;

    for (size_t i = 1; i < max_l; i++)
    {
        if (buffer[i] == '\n')
        {
            buffer[i] = '\0';
            if (i != max_l - 1)
            {
              str_num++;
              ptr_array[str_num] =  &buffer[i + 1];
            }  
        }
    }
}

int compare (char const *First, char const *Second)
{
    assert (First != NULL);
    assert (Second != NULL);

    size_t i = 0;
    while (First[i] != '\0' && Second[i] != '\0')
    {//TODO Сравнение с пропуском синтаксиса
        if (First[i] > Second[i]) return 1;
        if (First[i] < Second[i]) return -1;
        i++;
    }
    if (First[i] == '\0') return -1;
    else if (Second[i] == '\0') return 1;
    return 0;
}



void bubble_sort (char **ptr_array, size_t quantity, comparator_t compare)
{
    for (size_t i = 0; i < quantity - 1; i++)
    {
        for (size_t j = i + 1; j < quantity; j++)
        {
            if  (compare (ptr_array[i], ptr_array[j]) == 1)
            {
                char *t = ptr_array[i];
                ptr_array[i] = ptr_array[j];
                ptr_array[j] = t;
            }
        }
    }
}