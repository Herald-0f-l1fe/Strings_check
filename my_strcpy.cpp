#include <TXLib.h>
#include <stdio.h>
char* my_strcpy(char* s, const char* str);
int main()
{  
    char s[11] = {};
    const char* cs = "1234567890";
    my_strcpy(s, cs);
    printf("%s", s);
}
char* my_strcpy(char* str1, const char* str2)
{
    for (int i = 0; str2[i] != '\0'; i++)
    {
        str1[i] = str2[i];
    }
    return str1;
}