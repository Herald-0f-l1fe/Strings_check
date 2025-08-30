#include <TXLib.h>
#include <stdio.h>
char* my_strncat(char* str, const char* conststr, int n);
int main()
{
    int n = 3;
    char s[15] = {"Hello "};
    const char cs[] = "World";
    my_strncat(s, cs, n);
    printf("%s", s);
}
char* my_strncat(char* str, const char* conststr, int n)
{
    int i = 0;
    while (str[i] != '\0')
    {
        i++;
    }
    for (int j = 0; j<n; ++j)
    {
        str[i+j] = conststr[j];
    }
    return str;
}