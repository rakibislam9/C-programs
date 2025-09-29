#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);
    int line = N + (N + 1) / 2 + 5; // Calculate the total number of lines including the upper part and trunk
    int star = line - N; // Calculate the number of stars to print in the trunk
    for (int i = 0; i < line; i++) {
        for (int j = 0; j < line - i - 1; j++) {
            printf(" ");
        }
        for (int k = 0; k < 2 * i + 1; k++) {
            printf("*");
        }
        printf("\n");
    }
    for (int i = 0; i < star; i++) {
        for (int j = 0; j < line - 1; j++) {
            printf(" ");
        }
        printf("*\n");
    }

    return 0;
}
