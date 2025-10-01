#ifndef SORT_FUNC
#define SORT_FUNC

#include <cstdlib>
#include <stdio.h>

typedef int (*comparator_t) (char const *First, char const *Second);

void ptr_array_maker (char **ptr_array, char *buffer, FILE *stream);
int compare (char const *First, char const *Second);
void bubble_sort (char **ptr_array, size_t quantity, comparator_t compare);

#endif // SORT_FUNC