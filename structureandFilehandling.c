#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct Employee{
    int id;
    char name[30];
    float salary;
};
void add_employees(struct Employee e) {
    FILE*ptr=fopen("emloyees.txt","a");
    if (ptr == NULL) {
        printf("File error!\n");
        return;
    }
    int n;
    printf("Enter No.of Employees You want to add: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        printf("\nEnter Employee %d Id,Name,Salary: \n",i+1);
        scanf("%d %s %f",&e.id,e.name,&e.salary);
        fprintf(ptr,"\n%d \n%s \n%.2f\n",e.id,e.name,e.salary);
    }
    fclose(ptr);
}
void display_employee(struct Employee e){
    FILE*ptr=fopen("employees.txt","r");
    if (ptr == NULL) {
        printf("File error!\n");
        return;
    }
    while(fscanf(ptr,"%d %s %f",&e.id,e.name,&e.salary)==3){
        printf(" ID %d || Name %s || Salary %.2f ",e.id,e.name,e.salary);
    }
    fclose(ptr);
}
void search_employees(struct Employee e,int id) {
    int found=0;
    FILE*ptr=fopen("employees.txt","r");
    while(fscanf(ptr,"%d %s %f",&e.id,e.name,&e.salary)==3){
        if(e.id==id){
            printf("\n Id Found! \n");
            found=1;
            printf("ID %d || Name %s || Salary %.2f ",e.id,e.name,e.salary);
            break;
        }
        }
        if(!found)
        printf("\nNot Found!");
        found=0;
        fclose(ptr);
    }

int main(){
    struct Employee e;
    int search_Id,choice;
    do{
        printf("\n1. Add employee\n2.Display Employee\n3.Search Id\n4.Exit\n");
        printf("Enter Choice: ");
        scanf("%d",&choice);
        switch(choice){
            case 1:
            add_employees(e);
            break;
            case 2:
            display_employee(e);
            break;
            case 3:
            printf("Enter Id you want to Search ");
            scanf("%d",&search_Id);
            search_employees(e,search_Id);
            break;
            case 4:
            printf("Exiting");
            break;
            default:
            printf("Invalid Choice");
        }
    }while(choice!=4);
    return 0;
}