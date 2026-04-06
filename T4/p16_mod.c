#include <stdio.h>
int main()
{
    FILE *in = fopen("numbers.txt", "r");
    FILE *even = fopen("even.txt", "w");
    FILE *odd = fopen("odd.txt", "w");
    int num;
    
    if (!in || !even || !odd)
    {
        printf("Error opening file.\n");
        return 1;
    }

    while (fscanf(in, "%d", &num) == 1)
    {
        if (num % 2 == 0)
            fprintf(even, "%d\n", num);
        else
            fprintf(odd, "%d\n", num);
    }

    fclose(in);
    fclose(even);
    fclose(odd);
    printf("Done! Check even.txt and odd.txt\n");

    return 0;
}