#include<stdio.h>
int main(){
    int n, sum = 0;
    printf("Enter Number: ");
    scanf("%d", &n);

    for (int i = 1; i < n; i++) {
        if (n % i == 0) {
            sum += i;
        }
    }
    // Ye check loop ke BAHAR hai
    if (sum == n) {
        printf("Perfect No");
    }
    else {
        printf("Not a Perfect Num");
    }
    return 0;
}