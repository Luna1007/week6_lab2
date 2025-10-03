#include <stdio.h>
int numberOfDaysInFebruary(int year) {
    if ((year % 400 == 0) || ((year % 4 == 0) && (year % 100 != 0))) {
        return 29;
    } else {
        return 28;
    }
}

int main() {
    int startYear = 1985;
    int endYear   = 2023;

    printf("Year\tDays in February\n");
    printf("--------------------------\n");

    for (int year = startYear; year <= endYear; year++) {
        printf("%d\t%d\n", year, numberOfDaysInFebruary(year));
    }

    return 0;
}
