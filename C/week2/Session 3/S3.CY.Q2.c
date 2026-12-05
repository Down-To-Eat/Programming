
#include <stdio.h>

struct Book {
    int id;
    char title[101];
    char author[101];
    int pages;
    float price;

    struct Book *ref;
};

int totalPages(struct Book *book) {
    return book->pages + book->ref->pages;
}

float totalPrice(struct Book *book) {
    return book->price + book->ref->price;
}

int main() {
    struct Book refBook, book;

    scanf("%d %s %s %d %f",
          &refBook.id, refBook.title, refBook.author,
          &refBook.pages, &refBook.price);

    scanf("%d %s %s %d %f",
          &book.id, book.title, book.author,
          &book.pages, &book.price);

    book.ref = &refBook;

    printf("Book ID: %d\n", book.id);
    printf("Title: %s\n", book.title);
    printf("Author: %s\n", book.author);
    printf("Pages: %d\n", book.pages);
    printf("Price: %.2f\n", book.price);

    printf("Referenced Book ID: %d\n", book.ref->id);
    printf("Referenced Title: %s\n", book.ref->title);
    printf("Referenced Author: %s\n", book.ref->author);
    printf("Referenced Pages: %d\n", book.ref->pages);
    printf("Referenced Price: %.2f\n", book.ref->price);

    printf("Total Pages: %d\n", totalPages(&book));
    printf("Total Price: %.2f\n", totalPrice(&book));

    return 0;
}
