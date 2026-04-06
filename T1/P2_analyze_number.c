#include <stdio.h>
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int cntDig = 0, oddSum = 0;
    while (n > 0)
    {
        int dig = n % 10;
        if (dig % 2 != 0) oddSum += dig;

        n /= 10;
        cntDig++;
    }

    printf("Digit Count : %d\n", cntDig);
    printf("Sum of Odd Digits : %d\n", oddSum);
    
    return 0;
}