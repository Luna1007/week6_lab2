#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void printMatrix(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            int value = rand() % 1001;
            printf("%4d ", value);
        }
        printf("\n");
    }
}
int main() {
    int n;

    printf("Enter the size of the matrix (n): ");
    scanf("%d", &n);
    srand(time(0));

    printf("\nRandom %d x %d Matrix:\n", n, n);
    printMatrix(n);

    return 0;
}