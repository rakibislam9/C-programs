#include <stdio.h>

void printNto1(int n) {
    if (n < 1) {
        return;
    }
    printf("%d ", n);
    printNto1(n - 1);
}

void print1toN(int n) {
    if (n < 1) {
        return;
    }
    print1toN(n - 1);
    printf("%d ", n);
}

int main() {
    int N;
    printf("Enter a positive integer: ");
    scanf("%d", &N);

    printf("Printing from N to 1: ");
    printNto1(N);
    printf("\n");

    printf("Printing from 1 to N: ");
    print1toN(N);
    printf("\n");

    return 0;
}
