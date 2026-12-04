#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Author { char name[30]; char country[20]; };
struct Book   { int id; char title[50]; float price; struct Author author; };

void inputBooks(struct Book *b, int n){
    for(int i=0;i<n;i++){
       printf("\nBook %d\n", i+1);
printf("ID: ");             scanf("%d", &b[i].id);
printf("Title: ");          scanf(" %[^\n]", b[i].title);
printf("Price: ");          scanf("%f", &b[i].price);
printf("Author name: ");    scanf(" %[^\n]", b[i].author.name);
printf("Author country: "); scanf(" %[^\n]", b[i].author.country);
    }
}
void displayBooks(struct Book *b, int n){
    for(int i=0;i<n;i++){
        printf("Book Id %d | Book Title %s | Book Price %.2f | Book Author %s | Country %s\n",b[i].id,b[i].title,b[i].price,b[i].author.name,b[i].author.country);
    }
}
//struct Book* mostExpensive(struct Book *b, int n); //sabse mehngi book ka pointer return kare
void searchByAuthor(struct Book *b, int n, char name[]){
    int found=0;
    for(int i=0;i<n;i++){
        if(strcmp(b[i].author.name,name)==0){
            printf("ID %d | %s | Rs %.2f\n", b[i].id, b[i].title, b[i].price);
            found = 1;
        }
    }
    if (!found) printf("No book found for this author.\n"); 
}
void sortByPrice(struct Book *b, int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            if(b[j].price>b[j+1].price){
                struct Book temp=b[j];
                b[j]=b[j+1];
                b[j+1]=temp;
            }
        }
    }
}
void saveToFile(struct Book *b, int n){
    FILE*fp=fopen("BOOKS.txt","w");
    if(fp==NULL){
        printf("File error!");
        return;
        for(int i=0;i<n;i++){
            fprintf(fp,"%d| %s | %.2f | %s | %s\n",b[i].id, b[i].title, b[i].price,b[i].author.name, b[i].author.country);
            fclose(fp);
        }
    }
}
int main(){
    int n;
    char name[30];
    printf("How many Book ");
    scanf("%d",&n);
    struct Book*b=(struct Book*)malloc(n*sizeof(struct Book));
    if(b==NULL){
    printf("Memory Allocction Fail");
    return 1;
}
inputBooks(b,n);
displayBooks(b,n);
printf("\nEnter Author Name you want to search: ");
scanf(" %[^\n]",name);
searchByAuthor(b,n,name);
sortByPrice(b, n);
printf("\n--- Sorted by price ---\n");
displayBooks(b, n);

free(b);
}