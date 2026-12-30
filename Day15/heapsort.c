#include<stdio.h>

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapify(int arr[],int n,int i){
    int smallest = i;
    int left = 2*i+1;
    int right = 2*i+2;
    if(left < n && arr[left] < arr[smallest]){
        smallest = left;
    }
    if(right < n && arr[right] < arr[smallest]){
        smallest = right;
    }
    if(smallest !=i){
        swap(&arr[i],&arr[smallest]);
        heapify(arr,n,smallest);
    }
}

void buildheap(int arr[],int n){
    for(int i=n/2-1;i>=0;i--){
        heapify(arr,n,i);
    }
}

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    printf("\n");
}

void heapsort(int arr[],int n){
    buildheap(arr,n);
    printf("Min heap: ");
    printArray(arr,n);
    for(int last = n-1;last > 0;last--){
        swap(&arr[0],&arr[last]);
        heapify(arr,last,0);
        printf("Step %d: ",n-last);
        printarray(arr,n);
    }
}

int main(){
    int arr[] ={10,50,69,48,18,73,42};
    int n=7;

    heapsort(arr,n);

    printf("Sorted (desceding): ");
    printArray(arr,n);

    return 0;
}

