// #include <stdio.h>

// int is_prime(int n)
// {
//     int i = 2;
//     while (i*i <= n)
//     {
//         if (n % i == 0) return 0;
//         i++;
//     }
//     return 1;
// }

// int main()
// {
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);
    
//     if (n < 2) 
//         printf("smallest prime is 2");

//     int i = 2;
//     while (i <= n)
//     {
//         if (is_prime(i)) 
//             printf("%d ", i);
//         i++;
//     }
//     printf("\n");

//     return 0;
// }


#include <stdio.h>

int is_prime(int n)
{
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    
    if (n < 2) 
        printf("smallest prime is 2");

    for (int i = 2; i <= n; i++)
    {
        if (is_prime(i)) 
            printf("%d ", i);
    }
    printf("\n");

    return 0;
}