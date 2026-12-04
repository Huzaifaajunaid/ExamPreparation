#include <stdio.h>
#include <string.h>

int checkPalindrome(char *str);
void countVowelsAndDigits(char *str, int *vCount, int *dCount);

int main() {
    int n;
    printf("Enter number of usernames (max 10): ");
    scanf("%d", &n);

    char users[10][30];

    for (int i = 0; i < n; i++) {
        printf("Enter username %d: ", i + 1);
        scanf(" %49[^\n]", users[i]);
    }

    printf("\n--- Username Analysis ---\n");
    for (int i = 0; i < n; i++) {
        int vowels = 0, digits = 0;
        countVowelsAndDigits(users[i], &vowels, &digits);

        printf("\nUsername: %s\n", users[i]);
        printf("Vowels: %d, Digits: %d\n", vowels, digits);

        if (checkPalindrome(users[i]) == 1)
            printf("Palindrome: Yes\n");
        else
            printf("Palindrome: No\n");
    }
    return 0;
}

int checkPalindrome(char *str) {
    char *start = str;
    char *end = str + strlen(str) - 1;

    while (start < end) {
        if (*start != *end)
            return 0;
        start++;
        end--;
    }
    return 1;
}

void countVowelsAndDigits(char *str, int *vCount, int *dCount) {
    *vCount = 0;
    *dCount = 0;
    while (*str != '\0') {
        char ch = *str;
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
            ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
            (*vCount)++;
        }
        else if (ch >= '0' && ch <= '9') {
            (*dCount)++;
        }
        str++;   // pointer aage barhana zaroori
    }
}