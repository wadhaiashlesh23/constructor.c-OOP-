

#include <stdio.h>

struct Book
{
    int bookid;
    char title[100];
    char author[100];
    float price;
};

int main()
{
    struct Book b1;

    b1.bookid = 436388;

    snprintf(b1.title, 100, "%s", "Data Structures");
    snprintf(b1.author, 100, "%s", "Rahul Chaudhari");

    b1.price = 222.21;

    printf("******* BOOK DETAILS *******\n");

    printf("Your BookId is: %d\n", b1.bookid);
    printf("Title of the Book is: %s\n", b1.title);
    printf("Author of the Book is: %s\n", b1.author);
    printf("Price of the book is: %.2f\n", b1.price);

    return 0;
}
