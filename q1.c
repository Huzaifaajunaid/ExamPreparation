#include<stdio.h>
#include<string.h>
int main(){
    int n;
    printf("Enter participants Number: ");
    scanf("%d",&n); 
    char name[n][20];

    for(int i=0;i<n;i++){
        printf("Enter Name [%d]: ",i+1);
        scanf("%s",name[i]);
    }
    for(int i=0;i<n;i++){
        int len=strlen(name[i]);
        printf("\n%s -length %d ",name[i],len);
    }
    int found=0;
    char search[20];
    printf("Enter the name you want to search: ");
    scanf("%s",search);
    for(int i=0;i<n;i++){
        if(strcmp(name[i],search)==0);
        printf("Name found: %s in %d index ",search,i+1);
        found=1;
        break;
    }
    if(found==0){
        printf("Not Found");
    }
    return 0;

}