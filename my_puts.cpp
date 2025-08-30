#include <TXLib.h>
char my_puts(const char* str);
int main()
{
    const char* string = "Hello World";
    my_puts(string);
    return 0;
}
char my_puts(const char* str)
{   
    int i = 0;
    while(*str != '\0')
    {
        putchar(*str);
        str++;
        i++;
    }
    if (i != 0)

    {
        putchar('\n');
        return i;
    }
    else
    {
        return EOF;
    }
}