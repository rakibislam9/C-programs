#include <stdio.h>

int main()
{
    int T;
    scanf("%d", &T); 
    for (int t = 0; t < T; t++)
    {
        int N;
        scanf("%d", &N);

        int ar[N];
        for (int i = 0; i < N; i++)
        {
            scanf("%d", &ar[i]);
        }

        int X;
        scanf("%d", &X); 
        int AB = 0;
        for (int i = 0; i < N; i++)
        {
            if (ar[i] == X)
            {
                AB = 1;
                break;
            }
        }
        if (found == 1)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }

    return 0;
}
