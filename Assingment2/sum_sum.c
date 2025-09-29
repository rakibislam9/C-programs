#include<stdio.h>

int main()
{   
    int n;
    scanf("%d",&n);
    int ar[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&ar[i]);
    }
    int sum=0,neg=0;
    for(int i=0;i<n;i++)
    {
        if(ar[i]>0){
            sum+=ar[i];
        }else{
            neg+=ar[i];
        }
    } 
    printf("%d %d",sum ,neg);
    return 0;
}