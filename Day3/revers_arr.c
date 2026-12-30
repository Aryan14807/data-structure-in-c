#include<stdio.h>

int main(){

    int n;
    printf("Enter %d elements:-");
    scanf("%d",&n);

    int arr[n];
    printf("Enter %d elements");
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);

    for(int i=0;i<n/2;i++){
        int t = arr[i];
        arr[i] = arr[n-1-i];
        arr[n-1-i] = t;
    }

    printf("Reversed: ");
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }

    return 0;
    
}