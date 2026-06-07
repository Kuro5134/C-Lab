#include <stdio.h>

struct Book {
    int id;
    char title[100];
    char author[50];
    float price;
};

void readBook(struct Book *b){
    printf("Enter Book ID: ");
    scanf("%d",&(*b).id);

    printf("Enter Book Title: ");
    scanf(" %[^\n]",&(*b).title);

    printf("Enter Author Name: ");
    scanf(" %[^\n]",&(*b).author);

    printf("Enter Book Price: ");
    scanf("%f", &(*b).price);
}

void displayBook(struct Book *b){
    printf("Book ID: %d\n",(*b).id);
    printf("Book Title: %s\n",(*b).title);
    printf("Author Name: %s\n",(*b).author);
    printf("Book Price: %f\n",(*b).price);
}

int main(){
    struct Book b1;

    printf("Enter details of the book:\n");
    readBook(&b1);      
    displayBook(&b1); 

    return 0;
}
