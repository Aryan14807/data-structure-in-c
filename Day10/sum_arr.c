//sum of array elements using recursion

#include<stdio.h>

int sum(int arr[],int n){

    //base case
    if(n==0){
        return 0;
    };
    //recursive case
    return arr[n-1] + sum(arr,n-1);

};

int main(){
    int arr[5];
    int i,total;

    printf("Enter 5 elements of an array :-\n");

    for(i=0;i<5;i++){
        scanf("%d",&arr[i]);
    }

    total = sum(arr,5);

    printf("Sum of array:- %d",total);

    return 0;

}
