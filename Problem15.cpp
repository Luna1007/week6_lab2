#include <stdio.h>
void printASCII(char ch1, char ch2, int numberPerLine) {
    int count = 0;

    for (char c = ch1; c <= ch2; c++) {
        printf("%c:%d\t", c, c);
        count++;
        if (count % numberPerLine == 0) {
            printf("\n");
        }
    }
    if (count % numberPerLine != 0) {
        printf("\n");
    }
}
int main() {
    printf("ASCII values from 'a' to 'm':\n");
    printASCII('a', 'm', 6);
    return 0;
}