#include<stdio.h>

int main()
{   
    long long int T;
    scanf("%d",&T);
    for(int t=0; t<T; t++)
    {
        long long int  M,A,B,C;
        scanf("%lld %lld %lld %lld",&M,&A,&B,&C);

        
        long long int D = M / (A * B * C);
        if(A * B * C * D == M)
        {
            printf("%lld",D);
        }
        else{
            printf("-1");
        }

    }
   
     
    return 0;
}




// #include <stdio.h>

// long long int find_missing_number(long long int M, long long int A, long long int B, long long int C) {
//     long long int D = M / (A * B * C);
//     if (A * B * C * D == M) {
//         return D;
//     } else {
//         return -1;
//     }
// }

// int main() {
//     int T;
//     scanf("%d", &T);

//     while (T--) {
//         long long int M, A, B, C;
//         scanf("%lld %lld %lld %lld", &M, &A, &B, &C);
//         long long int missing_number = find_missing_number(M, A, B, C);
//         printf("%lld\n", missing_number);
//     }

//     return 0;
// }
