#include <TXLib.h>
#include <stdio.h>
#include <stdlib.h>
#include "Colors.h"
char * my_fgets(char* line, int maxline, FILE* fp);
int main()
{
    int maxsize  = 15;
    char str[15] = {};
    FILE* file_pointer = fopen("zxcv.txt", "r");
    printf(ANSI_COLOR_MAGENTA "%s" ANSI_COLOR_RESET, my_fgets(str, maxsize, file_pointer));
}
char* my_fgets(char* line, int maxline, FILE* fp)
{
    for (int i = 0; i<(maxline-1); i++)
    {
        fscanf(fp, "%c", &line[i]);
    }
    line[maxline-1] = '\0';
    return line;
}