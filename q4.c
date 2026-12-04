#include<stdio.h>

struct Books {
    char title[30];
    char author[30];
    int price;
};

int main() {
    struct Books b[3];
    struct Books temp;
    
    FILE *ptr = fopen("book.txt", "w");
    if (ptr == NULL) {
        printf("File error!\n");
        return 1;
    }

    for (int i = 0; i < 3; i++) {
        printf("Enter Book %d Title, Author, Price:\n", i + 1);
        scanf("%s %s %d", b[i].title, b[i].author, &b[i].price);
        fprintf(ptr, "%s %s %d\n", b[i].title, b[i].author, b[i].price); // Aakhir mein \n zaroori hai
    }
    fclose(ptr);

    ptr = fopen("book.txt", "r");
    if (ptr == NULL) {
        printf("File error!\n");
        return 1;
    }

    printf("\n--- Books Under Rs. 1000 ---\n");
    while (fscanf(ptr, "%s %s %d", temp.title, temp.author, &temp.price) != EOF) {
        if (temp.price < 1000) {
            printf("\nTITLE: %s\nAuthor: %s\nPrice: %d\n", temp.title, temp.author, temp.price); // temp print hoga!
        }
    }

    fclose(ptr);
    return 0;
}