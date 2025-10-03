#include <stdio.h>
int isPalindrome(int num) {
    int original = num;
    int reversed = 0;

    while (num > 0) {
        reversed = reversed * 10 + (num % 10);
        num = num / 10;
    }

    return original == reversed;
}

int main() {
    int count = 0;
    int number = 2;

    printf("First 50 Even Palindrome Numbers:\n\n");

    while (count < 50) {
        if (number % 2 == 0 && isPalindrome(number)) {
            printf("%6d", number);
            count++;
            if (count % 5 == 0) {
                printf("\n");
            }
        }
        number++;
    }

    return 0;
}
