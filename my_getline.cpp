#include <TXLib.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
ssize_t my_getline(char **lineptr, size_t *n, FILE *stream);
int main()
{
    FILE* file_pointer = fopen("qwerty.txt", "r");
    size_t numb = 300;
    char* lineptr = NULL;
    my_getline(&lineptr, &numb, file_pointer);
    printf("%s", lineptr);
    free(lineptr);
}

ssize_t my_getline(char **lineptr, size_t *n, FILE *stream)
{
    *lineptr = (char*)malloc(*n);
    char c;
    size_t i = 0;
    fscanf(stream, "%c", &c);
    while(!(c == '\n') && !(c == EOF))
    {
        if (i >= *n)
        {
            *lineptr = (char*)realloc(*lineptr, *n * 2);
            *n *= 2;
        }
        (*lineptr)[i] = c;
        fscanf(stream, "%c", &c);
        i++;
    }
    (*lineptr)[i] = '\0';
    return (ssize_t)i;
    }
 