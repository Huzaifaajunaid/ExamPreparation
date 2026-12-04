#include <stdio.h>
// TODO 1: Array ke pehle 'n' elements ka sum recursion se nikalein (bina loop ke)
int sumArray(int arr[], int n) {
    if (n<=0){
        return 0;
    }
    return arr[n-1]+sumArray(arr,n-1);
}
// TODO 2: Number ke total digits recursion se count karein (bina loop ke)
int countDigits(int num) {
    if (num==0){
        return 0;
    }
    return 1+countDigits(num/10);
}
int main() {
    int boxes[] = {12, 8, 25, 10, 5};
    int n = 5;
    int trackingID = 45892;

    printf("Total Box Weight: %d\n", sumArray(boxes, n));
    printf("Digits in Tracking ID: %d\n", countDigits(trackingID));

    return 0;
}