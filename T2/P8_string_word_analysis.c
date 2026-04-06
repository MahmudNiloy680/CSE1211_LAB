#include <stdio.h>

int main()
{
    char s[100000];
    fgets(s, sizeof(s), stdin);
    
    int word = 0, vowel = 0, consonant = 0;
    
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == ' ' && (s[i] != s[i-1] && s[i+1]))
            word++;
        if ((s[i]) == 'a' ||  (s[i]) == 'e' || 
            (s[i]) == 'i' ||  (s[i]) == 'o' || 
            (s[i]) == 'u' ||  (s[i]) == 'A' || 
            (s[i]) == 'E' ||  (s[i]) == 'I' || 
            (s[i]) == 'O' ||  (s[i]) == 'U') vowel++;
        else consonant++;
    }
    
    if (vowel > 0 || consonant > 0) word++;
    
    printf("Total Words: %d\n", word);
    printf("Total Vowels: %d\n", vowel);
    printf("Total Consonants: %d\n", consonant);

    return 0;
}