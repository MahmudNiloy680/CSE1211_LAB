#include <stdio.h>
int main()
{
    int n;
    printf("Enter the total number of elements: ");
    scanf("%d", &n);
    printf("Enter the elements: ");
    int arr[n], freq[1000] = {0};
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
        freq[arr[i]]++;
    }
    for (int i = 0; i < 1e5; i++)
    {
        if (freq[i] > 0) 
            printf("freq of %d = %d\n", i, freq[i]);
    }
    printf("\n");
    printf("element(s) with frequency more than 1: ");
    for (int i = 0; i < 1e5; i++)
    {
        if (freq[i] > 1) 
            printf("%d ", i);
    }
    printf("\n");
    
    return 0;
}