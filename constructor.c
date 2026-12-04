#include <stdio.h>
#include <string.h>

struct Book {
    int bookid;
    char title[100];
    char author[100];
    float price;
};

void init(struct Book *b, int id, const char *title, const char *author, float price) {
    if (!b) return;
    b->bookid = id;
    snprintf(b->title, sizeof(b->title), "%s", title ? title : "");
    snprintf(b->author, sizeof(b->author), "%s", author ? author : "");
    b->price = price;
}

void display(const struct Book *b) {
    if (!b) return;
    printf("Your BookId is: %d\n", b->bookid);
    printf("Title of the Book is: %s\n", b->title);
    printf("Author of the Book is: %s\n", b->author);
    printf("Price of the book is: %.2f\n", b->price);
}

int main() {
    struct Book b1;
    init(&b1, 436388, "Data Structures", "Rahul Chaudhari", 222.21f);
    display(&b1);
    return 0;
}