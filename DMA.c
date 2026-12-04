#include<stdio.h>
#include<stdlib.h>

void inputMarks(float *m,int n){
    for(int i = 0; i <n; i++){
        do
        {
        printf("Enter Marks of student %d :",i+1);
        scanf("%f",&m[i]);
        if(*(m+i)<0 ||*(m+i)>100){
            printf("Invalid marks Enter marks between 0 to 100 \n");
        }
        } while (*(m+i)<0 ||*(m+i)>100);
    }
    
}
 void findHighest(float *m,int n){
    float highest=*m;
    int idx=0;
    for(int i=1;i<n;i++){
        if(*(m+i)>highest){
            highest=*(m+i);
            idx=i;
        }
    }
    printf("\nStudent %d has higest marks %.2f ",idx+1,highest);
}
 void findLowest(float *m,int n){
    float lowest=*m;
    int idx=0;
    for(int i=1;i<n;i++){
        if(*(m+i)<lowest){
            lowest=*(m+i);
            idx=i;
        }
    }
    printf("\nStudent %d has lowest marks %.2f ",idx+1,lowest);
 }
 void ShowResult(float *m,int n){
    int total=0;
    int passed=0,fail=0;
    printf("\nPassed Students are \n ");
    for(int i=0;i<n;i++){
        total+=*(m+i);
        if(*(m+i)>=50){
            printf("\nStudent %d | %.2f\n ",i+1,*(m+i));
            passed++;
        }
    }
    printf("\nFailed Students are\n");
     for(int i=0;i<n;i++){
        if(*(m+i)<50){
            printf("\nStudent %d | %.2f\n ",i+1,*(m+i));
            fail++;
        }
    }
    float avg=total/n;
    printf("\nTotal Passed students are %d: ",passed);
    printf("\nTotal Failed students are %d: ",fail);
    printf("\nClass Average  is %.2f: ",avg);
 }

int main(){
    int n;
    printf("Enter No. of Students ");
    scanf("%d",&n);
    float *m=(float*)malloc(n*sizeof(float));
    if(m==NULL){
        printf("Memory Allocation Fail\n ");
        return 1;
    }
    inputMarks(m,n);
    findHighest(m,n);
    findLowest(m,n);
    ShowResult(m,n);
    free(m);

    return 0;
}