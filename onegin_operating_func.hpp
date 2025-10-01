#ifndef ONEGIN_OPERATING_FUNC
#define ONEGIN_OPERATING_FUNC 

#include <cstdlib>
#include <sys/stat.h>
#include <assert.h>
#include <cstdio>

size_t onegin_length (FILE *stream);
int onegin_to_buffer (FILE *stream, char *buffer);
size_t str_counter (char *buffer);
void publish (char **array_ptr, size_t quantity);

#endif // ONEGIN_OPERATING_FUNC