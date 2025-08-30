#include <TXLib.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
const char* my_strstr(const char *haystack, const char *needle);
int main()
{
    const char* str1 = "elo";
    const char* str2 = "QWSEHGVGVelovucvuelo";
    printf("%p", my_strstr(str2 ,str1));
    return 0;
}
const char* my_strstr(const char *haystack, const char *needle)
{
    size_t size = strlen(needle);
    for (int i = 0; haystack[i] != '\0'; i++)
    {
        if (haystack[i] == needle[0])
        {
            bool fl = true;
            for (size_t j = 0; j<(size-1); j++)
            {
                if (haystack[i+j] != needle[j])
                {
                    fl = false;
                }
            }
            if (fl)
                return &(haystack[i]);
        }

    }
    return NULL;
}
