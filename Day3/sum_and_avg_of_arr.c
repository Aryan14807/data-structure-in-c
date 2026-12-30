#include<stdio.h>

int main(){

    int n;
    printf("Enter size of array: ");
    scanf("%d",&n);

    int arr[n];
    printf("Enter elements :-",n);
    for(int i=0;i<n;i++)
        scanf("%d",&arr[i]);

    int sum=0;
    printf("Array: ");
    for(int i=0;i<n;i++){
        printf("%d", arr[i]);
        sum+=arr[i];
    }

    printf("\nSum = %d\n",sum);
    printf("Average = %.2f\n",(double)sum/n);

    return 0;

}