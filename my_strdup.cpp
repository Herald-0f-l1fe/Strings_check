#include <TXLib.h>
#include <stdio.h>
#include <stdlib.h>

char *my_strdup(const char *s);

int main()
{
    const char* str1 = "Hello world";
    printf("%p   %s\n%p %s\n", str1, str1, my_strdup(str1), my_strdup(str1));
    return 0;
}

char* my_strdup(const char* s)
{
    char* line = (char*)malloc(strlen(s)*(sizeof(char)));
    strcpy(line, s);
    return line;
}
