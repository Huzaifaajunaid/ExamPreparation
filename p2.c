#include<stdio.h>
#include<stdlib.h>
int main(){
    int n ;
    printf("Enter size of array ");
    scanf("%d",&n);
    int *arr=(int*)malloc(n*sizeof(int));
    if(arr==NULL){
        printf("Memory allocation Failed:\n");
        return 1;
    }
    for(int i=0;i<n;i++){
        printf("Enter element of arr [%d]: ",i+1);
        scanf("%d",&arr[i]);
    }
    int *p=arr;
    int max=*p;
    int min=*p;
    int sum=*p;
    for(int i=1;i<n;i++){
        if(*(p+i)>max){
            max=*(p+i);
        }
        if(*(p+i)<min){
            min=*(p+i);
        }
        sum+=*(p+i);
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(*(p+i)==*(p+j)){
                printf("same element is : %d \n", *(p + i));
            }
        }
    }
    printf("\nMax Element of Array is: %d\n ",max);
    printf("Min Element of array is: %d\n", min);
    printf("Sum of all array element is : %d ",sum);
    free(arr);
    return 0;
}