#include <stdio.h>
#include <ctype.h>
int main()
{
    FILE *fp;
    char ch;
    int c_count = 0;
    int w_count = 0;
    int inWord = 0;
    fp = fopen("file.txt", "r");
    if (fp == NULL)
    {
        printf("File not found!\n");
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF)
    {
        c_count++;
        if (isspace(ch))
            inWord = 0;
        else if (inWord == 0)
        {
            inWord = 1;
            w_count++;
        }
    }
    fclose(fp);
    printf("Number of characters: %d\n", c_count);
    printf("Number of words: %d\n", w_count);

    return 0;
}