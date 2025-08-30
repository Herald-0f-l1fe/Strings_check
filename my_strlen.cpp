#include <TXLib.h>
#include <stdio.h>
int my_strlen(const char* str);
int main()
{  
    const char* cs = "1234567890";
    printf("%d", my_strlen(cs));
}

int my_strlen(const char* str)
{
    for (int i = 0; true; i++)
    {
        if (str[i] == '\0') 
            return i;
    }
}
