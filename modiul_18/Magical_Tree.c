// #include <stdio.h>

// int main() {
//     int N;
//     scanf("%d", &N);
//     int line=N+1/2+5;
//     int star= 1;
//     int Space = line -1 ; 
//     for (int i = 0; i < line; i++)
//     { 
//         for (int j = 0; j < Space; j++)
//         {
//             printf(" ");
//         }
//         for (int k = 0; k < star; k++) {
//             printf("*");
//         }
//         printf("\n");
//     }
//     for (int i = 0; i < star; i++) 
//     {
//         for (int j = 0; j < Space; j++) 
//         {
//             printf(" ");
//         }
//         printf("*\n");
//     }

//     return 0;
// }


#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);
    int line=(N+1)/2+5;
    int star= 1;
    int Space = line -1 ; 
    for (int i = 0; i < line; i++)
    { 
        for (int j = 0; j < Space; j++)
        {
            printf(" ");
        }
        for (int k = 0; k < star; k++) {
            printf("*");
        }
        star=star+2;
        Space--;
        printf("\n");
        }
        for (int i = 0; i < 5; i++) 
        {
        for (int j = 0; j < 5; j++) 
        {
            printf(" ");
        }
        for(int j = 0;j<N;j++){
        printf("*");

        }
        printf("*\n");
    }

    return 0;
}