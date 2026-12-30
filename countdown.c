//Countdown: The simplest recursion (base case)

#include<stdio.h>

void Countdown(int n){
    if(n==0){       //base case
        printf("Go!\n");
        return;
    }
    printf("%d \n",n);
    Countdown(n-1);  //recursive case
}


int main(){
    Countdown(3);
    Countdown(5);
    Countdown(0);

    return 0;

}