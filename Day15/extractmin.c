#include<stdio.h>

#define max 50

int heap[max] = {10,15,20,30,50,40,70,82};
int size = 8;

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void heapify(int arr[],int n,int i){
    int smallest = i;
    int left = 2*i+1;
    int right = 2*i+2;
    if(left < n && arr[left]<arr[smallest]){
        smallest = left;
    }
    if(right < n &&arr[right] < arr[smallest]){
        smallest = right;
    }
    if(smallest!=i){
        swap(&arr[i],&arr[smallest]);
        heapify(arr,n,smallest);
    }
}

int extractmin(){
    int min = heap[0];
    heap[0] = heap[size-1];
    size--;
    heapify(heap,size,0);
    return min;
}

void printarray(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d",arr[i]);
    }
    printf("\n");
}

int main(){
    printf("heap: ");
    printarray(heap,size);

    printf("%d removed \n",extractmin());
    printf("heap: ");
    printarray(heap,size);

    return 0;
}