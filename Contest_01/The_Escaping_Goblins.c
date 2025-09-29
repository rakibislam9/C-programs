#include<stdio.h>
#include <stdlib.h> 

int main()
{   
    int a,b;
    scanf("%d %d",&a,&b);
    int sub = abs(a-b);
    int c;
    scanf("%d",&c);
    if(sub > c)
    {
        printf("YES");

    } 
    else
    {
        printf("NO");
    }
     
    return 0;
}