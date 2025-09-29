#include<stdio.h>
#include<string.h>

int main()
{   
    char a[100],b[100];
    scanf("%s %s",a,b);
    int vlu=strcmp(a,b);
    if(vlu<0)
    {
        printf("A Smaller\n");
    } 
    else if(vlu>0)
    {
        printf("B smallre\n");
    }
    else
    {
        printf("Same\n");
    }
     
    return 0;
}