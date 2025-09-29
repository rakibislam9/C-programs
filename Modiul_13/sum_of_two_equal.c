#include<stdio.h>

int main()
{   
    int x;
    scanf("%d",&x);
    int r[x];
    for(int i=0; i<x; i++)
    {
        scanf("%d",&r[i]);
   
    }
    int n;
    scanf("%d",&n);
    int flag=0;
    for(int i=0; i<x-1; i++)
    {
        for(int j=i+1;j<x;j++)
        {
            if(r[i]+r[j]==n)
            {
                flag=1;
            }
        }
        
    }
    if(flag==0)
    {
        printf("NO\n");
    }
    else{
        printf("YES\n");
    }
   return 0;
}