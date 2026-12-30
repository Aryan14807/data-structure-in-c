#include<stdio.h>

int binarysearch(int arr[],int low,int high,int key){
    if(low>key)
    return -1;

    int mid = (low+high)/2;
    if(arr[mid]==key)
    return mid;

    if(key<arr[mid])
    return binarysearch(arr,low,mid-1,key);
    return binarysearch(arr,mid+1,high,key);
}

void search(int arr[],int n,int key){
    int pos = binarysearch(arr,0,n-1,key);
    if(pos == -1)
    printf("%d not found\n",key);
    else
    printf("%d found at index %d\n",key,pos);

}

int main(){
    int arr[] = {2,5,8,12,16,23,45,56,77,82,};
    int n=10;

    search(arr,n,23);
    search(arr,n,77);
    search(arr,n,10);

}