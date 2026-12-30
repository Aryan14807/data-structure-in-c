#include<stdio.h>

int partition(int arr[],int s,int e){
    int pivot = arr[s];
    int i=s;
    int j=e;
    int temp;

    while(i<j){
        while(arr[i] <= pivot && i<e)
        i++;

        while(arr[j]>pivot)
        j--;

        if(i<j){
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    temp = arr[s];
    arr[s] = arr[j];
    arr[j] = temp;

    return j;
}

void qs(int arr[],int s,int e){
    if(s>=e)
    return;

    int mid = partition(arr,s,e);

    qs(arr,s,mid-1);
    qs(arr,mid+1,e);

}

int main(){
    int arr[5] = {5,2,8,1,3};

    qs(arr,0,4);

    printf("sorted array: ");

    for(int i=0;i<5;i++){
        printf("%d",arr[i]);
    }

    return 0;
}

