#include<stdio.h>
#include<stdlib.h>
struct Student{
    char name[50];
    int id;
    float gpa;
    };
    void printScholars(struct Student*s,int n){
        int total=0;
        for (int i=0;i<n;i++){
        if (s[i].gpa>=3.5){
            printf("\nStudent Name %s\nStudent Id: %d\nStudent GPA: %.2f",s[i].name,s[i].id,s[i].gpa);
             total++;
        }
    } 
    printf("\nTotal Scholars Students are: %d",total);
}
    
int main(){
    int n;
    printf("Enter No. of Students: ");
    scanf("%d",&n);
    struct Student *s=(struct Student*)malloc(n*sizeof(struct Student));
    if(s==NULL){
        printf("Memory allocation fail ");
        return 1;
    }
    for(int i=0;i<n;i++){
        printf("Enter Student %d Name, ID, GPA \n",i+1);
        scanf("%s %d %f",s[i].name,&s[i].id,&s[i].gpa);
    }
    printf("\n----Scholarars (GPA>=3.5)-----\n");
    printScholars(s,n);
    free(s);
}