#include<stdio.h>
#include<limits.h>

int main()
{   
    int n;
    scanf("%d",&n);
    int ar[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d",&ar[i]);
    } 
    
    int min,max;
    for(int i=0; i<n; i++)
    {
        
        if(min>ar[i])
        {
            min=ar[i];
        }
    }
    for(int i=0; i<n; i++)
    {
        
        if(max<ar[i])
        {
            max=ar[i];
        }
        
    }
    for(int i=0; i<n; i++)
    {
        min=max;
        max=min;
    }
     printf("%d ",ar[i]);
    return 0;
}