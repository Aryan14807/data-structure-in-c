#include<stdio.h>

int main(){
    int m=5,n=5;
    int arr[5]={1,3,5,7,9};

    int brr[5]={2,4,6,8,10};

    for(int i = 0; i < 5; i++) {
        printf("%d \n", arr[i]);
    }

    for(int i = 0; i < 5; i++) {
        printf("%d \n",brr[i]);
    }

    int p1=0;int p2=0; int k=0;

    int c[10];  //merge array
    

    //1.Merge both arrays
    while(p1<m && p2<n){
        if(arr[p1]<brr[p2]){
            c[k++]=arr[p1++];
        }
        else{
            c[k++] = brr[p2++];
        }
        while(p1<5){
            c[k++] = arr[p1++];
        }
        while(p2<5){
            c[k++] = brr[p2++];
        }

    }

    //2.Sort the merged array in  ascending order(Bubble sort)
    k = m+n;
    for(int i=0;i<k-1;i++){
        for(int j=0;j<k-i-1;j++){
            if(c[j]>c[j+1]){
                //swap elements
                int temp=c[j];
                c[j]=c[j+1];
                c[j+1] = temp;
            }

        }
    }

    //print results : merge arrays
    for(int i=0;i<10;i++){
        printf("%d",c[i]);
    }
    
}