#include <TXLib.h>
#include <stdio.h>
char* my_strncpy(char* s, const char* str, int n);
int main()
{  
    char s[11] = {};
    const char* cs = "12340";
    my_strncpy(s, cs, 10);
    printf("%s", s);
}
char* my_strncpy(char* str1, const char* str2, int n)
{
    bool fl = true;
    for(int i = 0; i < n; i++)
    {
        if(fl)
            str1[i] = str2[i];
        else
            str1[i] = '\0';
        if (str2[i] == '\0')
            fl = false;
    }
    
    return str1;
}