#include<stdio.h>
#include<string.h>

int main(){
    char str[100];
    int i,len;
    int ispalindrome = -1;

    printf("Enter a string: ");
    scanf("%s",str);

    len=strlen(str);

    for(i=0;i<len/2;i++){
        if(str[i] != str[len-i-1]){
            ispalindrome=0;
            break;
        }
    }

    if(ispalindrome == 1){
        printf("%S is a palindrome \n",str);
    }else{
        printf("%S is not a palindrome \n",str);
    }

    return 0;


}


