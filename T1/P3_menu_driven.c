#include <stdio.h>

long long factorial(int n)
{
    long long fact = 1;
    for (int i = n; i > 0; i--)
        fact *= i;
    return fact;
}

int reverse_num(int n)
{
    int rev = 0;
    while (n != 0)
    {
        rev = (rev * 10) + (n % 10);
        n /= 10;
    }
    return rev;
}


int main()
{
    int choice, num;

    do
    {
        printf("1 => Factorial\n");
        printf("2 => Reverse Number\n");
        printf("Press 3 to Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        if (choice == 1 || choice == 2)
        {
            printf("Enter a number: ");
            scanf("%d", &num);

            if (choice == 1)
            {
                printf("Factorial of %d = %lld\n", num, factorial(num));
            }
            else if (choice == 2)
            {
                printf("Reversed Number = %d\n", reverse_num(num));
            }
        }
        else
        {
            printf("Exiting Program\n");
            break;
        }

        printf("\n");

    } while (choice != 3);

    return 0;
}
