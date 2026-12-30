//factorial program using recursion
#include<stdio.h>

long long factorial(int n){
    if(n<=1)        //base case
    return 1;
    return n*factorial(n-1);    //recursive case
}

int main(){
    printf("5! = %lld\n",factorial(5));
    printf("0! = %lld\n",factorial(0));
    printf("1! = %lld\n",factorial(1));
    printf("10! = %lld\n",factorial(10));
    printf("20! = %lld\n",factorial(20));

    int n = -3;
    if(n<0)
    printf("Factorial is not defined for negative no's");
    else
    printf("%d! = %11d\n",n,factorial(n));

    return 0;

}

