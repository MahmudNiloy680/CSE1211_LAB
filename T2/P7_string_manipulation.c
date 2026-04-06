#include <stdio.h>
char *reverse_str(int n, char *s)
{
    for (int i = 0; i < n/2; i++)
    {
        char c = s[i];
        s[i] = s[n - 1 - i];
        s[n - 1 - i] = c;
    }
    return s;
}
int isPalindrome(int n, char *s)
{
    for (int i = 0; i < n/2; i++)
    {
        if (s[i] != s[n - 1 - i]) return 0;
    }
    return 1;
}
int main()
{
    char s[100000];
    printf("Enter a string: ");
    scanf("%s", s);
    
    int n = 0;
    while (s[n] != '\0') n++;

    printf("reversed: %s\n", reverse_str(n, s));
    printf(isPalindrome(n, s) ? "palindrome\n" : "not palindrome\n");

    return 0;
}