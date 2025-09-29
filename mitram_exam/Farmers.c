#include<stdio.h>
int main()
{
    int T;
    scanf("%d",&T);
    int M1,M2,D;
    for(int i=0; i<T;i++)
    {
        
        scanf("%d %d %d",&M1,&M2,&D);
        int A=(M1 * D)/(M1+M2);
        int ans=D-A;
         printf("%d\n",ans);
    }
    
   
}