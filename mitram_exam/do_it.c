#include <stdio.h>

int main() {
    int N,A; 
    scanf("%d %d", &N, &K);
    int K[N];
    for (int i = 0; i < N; i++) {
        for (int j = 1; j <= K; j++)
        scanf("%d",&A); {
            if(K[i] == A)
            {
                printf("YES");
            }
        }
        printf("\n"); 
    }

    return 0;
}
