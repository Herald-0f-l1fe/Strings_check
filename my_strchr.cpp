#include <TXLib.h>
#include <stdio.h>
char *strchr(char c, char* cs);

int main()
{
    char c = 'r';
    char* cs = "PPrivet";
}

char *strchr(char c, char* cs)
{   
    for (char* i = cs; *i != '\0'; ++i)
    {
        if (c == *i)
        {
            return i;
        }
    }

    return NULL;
}