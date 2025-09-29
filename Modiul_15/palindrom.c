// #include<stdio.h>
// #include<strin.h>

// int main()
// {   
//     char s[10001],char r[10001];
//     scanf("%s",s);
//     int i=0,len=0,j;
//     while(s[i] != '\0')
//     {
//         i++;
//         len++;
//     }
//     for(j=0;i=len-1;)
//     return 0;
// }






#include <stdio.h>
#include <string.h>

int is_palindrome(char *S) {
    int length = strlen(S);
    for (int i = 0; i < length / 2; i++) {
        if (S[i] != S[length - 1 - i])
            return 0; 
    }
    return 1; 
}

int main() {
    char S[1001];
    scanf("%s", S);
    
    int result = is_palindrome(S);
    
    if (result == 1)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
    
    return 0;
}
