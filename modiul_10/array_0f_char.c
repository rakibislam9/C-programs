#include<stdio.h>

int main()
{   
    char a[5];
    int ra=sizeof(a)/sizeof(char);
    printf("%d",ra);
    
    for(int i=0; i<5; i++)
    {
        scanf("%c",&a[i]);
    } 
    for(int i=0; i<5; i++)
    {
        printf("%c\n",a[i]);
    }
     
    return 0;
}