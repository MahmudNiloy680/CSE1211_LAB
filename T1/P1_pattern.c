#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    // alphabetical pattern
    int c = 0;
    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= n; j++)
            printf(" ");
        for (int j = 1; j <= i; j++)
        {
            printf("%c ", 'a' + c%26);
            c++;
        }

        printf("\n");
    }

    for (int i = n - 1; i > 0; i--)
    {
        for (int j = i; j <= n; j++)
            printf(" ");
        for (int j = 1; j <= i; j++)
        {
            printf("%c ", 'a' + c%26);
            c++;
        }

        if (i > 1) printf("\n");
    }
    
    return 0;
}


#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        for (int j = i; j <= n; j++)
            printf(" ");
        for (int j = 1; j <= i; j++)
            printf("* ");

        printf("\n");
    }

    for (int i = n - 1; i > 0; i--)
    {
        for (int j = i; j <= n; j++)
            printf(" ");
        for (int j = 1; j <= i; j++)
            printf("* ");

        if (i > 1) printf("\n");
    }
    
    return 0;
}