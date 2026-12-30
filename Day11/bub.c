#include<stdio.h>
#include<stdbool.h>


void bubblesort(int arr[],int n){  //0(n^2)
    
//bubble sort
    for(int i=0;i<n-1;i++){  //runs 1*n times
        bool swapped = false;

        for(int j=0;j<n-i-1;j++){  //runs n*n
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                swapped = true;
            }
      }

      if(!swapped){
        break;
      }

    }
}

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }

    printf("\n");
}

int main(){
    int n=5;
    int arr[]={5,4,3,2,1};

    bubblesort(arr,n);

    printf("Sorted array: \n");
    printArray(arr,n);

    return 0;

}
