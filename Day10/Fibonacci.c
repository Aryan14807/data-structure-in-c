#include<stdio.h>

int calls = 0;

int fib(int n){
    calls++;
    if(n <= 1)  //base case
    return n;

    return fib(n-1) + fib(n-2); //recursive calls
}

int fibloop(int n){
    if(n <= 1)
    return n;

    int a=0,b=1,c;
    for(int i=2;i<=n;i++){
        c=a+b;
        a=b;
        b=c;
    }
    return b;
}

void compare(int n){
    calls = 0;
    int result = fib(n);
    printf("fib(%d) = %d (recursion: %d calls,loop: %d)\n",n,result,calls,fibloop(n));

}

int main(){
    printf("First 10 Fibonacci number: ");
    for(int i = 0; i < 10;i++)
    printf("%d",fibloop(i));
    printf("\n");

    compare(5);      //15 calls
    compare(10);    //177 calls
    compare(20);   //21891 calls
    compare(30);    //23412341 calls


    return 0;

}

///https://algoxploration.vercel.app/problems/hello-world
