#include<stdio.h>

#define MAX 50
int heap[MAX];
int size =0;

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void insert(int value){
    if(size == MAX){
        printf("heap is full\n");
        return;
    }
    int i=size;
    heap[i] = value;
    size++;
    while(i>0 && heap[i] > heap[(i-1)/2]){
        swap(&heap[i], &heap[(i-1)/2]);
        i = (i-1)/2;
    }
}

//swap with bigger child
void heapify(int arr[],int n,int i){
    int largest = i;
    int left = 2*i+1;
    int right = 2 *i+2;
    if(left < n && arr[left] > arr[largest]){
        largest = left;
    }
    if(right < n && arr[right] > arr[largest]){
        largest = right;
    }
    if(largest != i){
        swap(&arr[i],&arr[largest]);
        heapify(arr,n,largest);
    }
}

int extractmax(){
    int max = heap[0];
    heap[0] = heap[size-1];
    size--;
    heapify(heap,size,0);
    return max;
}

void printArray(int arr[],int n){
    for(int i=0;i<n;i++){
        printf("%d  ",arr[i]);
    } 
    printf("\n");
}

int main(){
    insert(90);
    insert(80);
    insert(85);
    insert(70);
    insert(60);
    printf("Heap: ");
    printArray(heap,size);

    insert(95);
    printf("After inserting 95: ");
    printArray(heap,size);

    printf("%d removed\n",extractmax());
    printf("heap : ");
    printArray(heap,size);

    return 0;
}

