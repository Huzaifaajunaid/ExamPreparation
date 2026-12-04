#include<stdio.h>
#include<string.h>

int myStrlen(char s[],int n){
    if(s[n]=='\0')return 0;
    return 1+myStrlen(s,n+1);       //int length=strlen(name) Normal methodof calculate length of string
}
void reverse(char s[], int i, int j){

}
int main(){
    char name[5][20];
    
    for(int i=0;i<5;i++){
        printf("Enter Name %d:\n",i+1);
        scanf(" %[^\n]",name[i]);
    }
    printf("\nLength of Names are:\n");
    for(int i=0;i<5;i++){
        printf("Name: %s | Length %d \n",name[i],myStrlen(name[i],0));
    }
    
    char first[30];
    strcpy(first,name[0]);
    for(int i=1;i<5;i++){
        if(strcmp(name[i],first)<0){
            strcpy(first,name[i]);
        }    
           printf("\nAlphabatically First Name: \n",first[i]);
    }
}