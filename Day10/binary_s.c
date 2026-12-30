#include<stdio.h>
int binarySearch(int arr[],int low,int high,int key){
    int mid;

    //base condition
    if(low>high){
        return -1;
    }

    mid = (low+high)/2;

    //element found at middle
    if(arr[mid]==key){
        return key;
    }

    //search in right half
    else if(key > arr[mid]){
        return binarySearch(arr,mid+1,high,key);
    }

    //search in left half
    else{
        return binarySearch(arr,low,mid-1,key);
    }

}

int main(){
    int arr[5] = {10,20,30,40,50};
    int key,result;

    printf("enter element to search: ");
    scanf("%d",&key);

    result = binarySearch(arr,0,4,key);

    if(result==-1){
        printf("Element not found");
    }
    else{
        printf("Element:- ",arr[result]);
        printf("Element found at index %d",result);
    }

    return 0;

}