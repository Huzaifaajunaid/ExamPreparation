#include<stdio.h>
#include<stdlib.h>
void inputbills(float *ptr,int n){
    for(int i=0;i<n;i++){
        printf("Enter values %d: ",i+1);
        scanf("%f",&ptr[i]);
    }
}
float calculateTotalAndMax(float *p, int n, float *maxBill){
    *maxBill = *p; 
    float sum=*p;

for (int i = 1; i < n; i++) {
    sum+=*(p+i);
    if (*(p + i) > *maxBill) {
        *maxBill = *(p + i);
    }
}
return sum; 
}
int main(){
    int n;
    printf("Enter No Of Bills ");
    scanf("%d",&n);
    float*bill=(float*)malloc(n*sizeof(float));
    if (bill==NULL){
        printf("Memory Allocation Fail");
        return 1;
    }
    float *ptr=bill;
    inputbills(ptr,n);
    float highest;

    float total = calculateTotalAndMax(bill, n, &highest);
    float average=total/n;
    printf("\nTotal Sales: %.2f ",total);
    printf("\nHighest Bill: %.2f ",highest);
    printf("\nAverage Bill: %.2f ",average);
    free(bill);
    return 0;
}
