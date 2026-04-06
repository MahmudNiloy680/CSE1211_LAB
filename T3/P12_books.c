#include <stdio.h>

struct Bookshelf
{
    char title[105], author[105];
    float price;
};

int main()
{
    int n;
    printf("Enter the number of books: ");
    scanf("%d", &n);

    struct Bookshelf book[n];
    printf("\nEnter book details:");

    for (int i = 0; i < n; i++)
    {
        printf("\nBook %d-\n", i+1);
        printf("Title: "); 
        getchar();
        fgets(book[i].title, sizeof(book[i].title), stdin);

        printf("Author: ");
        fgets(book[i].author, sizeof(book[i].author), stdin);
        
        printf("Price: ");
        scanf("%f", &book[i].price);
    }

    int expensive = 0;
    for (int i = 1; i <= n; i++)
    {
        if (book[i].price > book[expensive].price)
            expensive = i;
    }

    printf("\n*** Most Expensive Book ***\n");
    printf("Title: %s", book[expensive].title);
    printf("Author: %s", book[expensive].author);
    printf("Price: %.2f", book[expensive].price);

    return 0;
}