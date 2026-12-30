#include<stdio.h>

int search(int arr[],int n,int key){
    for(int i=0;i<n;i++)
    if(arr[i]==key)
    return i;
    return -1;
}
int insert(int arr[],int n,int cap,int pos,int value){
    if(n==cap || pos<0 || pos>n){
        printf("cannot insert\n");
        return n;
    }
    for(int i=n-1;i>=pos;i--)
    arr[i+1]=arr[i];
    arr[pos] = value;
    return n+1;
}
int deleteAt(int arr[],int n,int pos){
    if(pos < 0 || pos>=n){
        printf("Invalid postion \n");
        return n;
    }
    for(int i=pos; i<n-1;i++)
    arr[i] = arr[i+1];
    return n-1;
}

void display(int arr[],int n){
    for(int i=0;i<n;i++)
    printf("%d",arr[i]);
    printf("\n");
}

int main(){
    int arr[100],cap = 100,n=0;
    int choice,pos,value;

    do{
        printf("\n1.Search 2.Insert 3.Delete 4.Display 5.Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
            printf("value to search: ");
            scanf("%d",&value);
            pos = search(arr,n,value);
            if(pos == -1)
            printf("Not found\n");
            else
            printf("FOund at postion %d\n")


        }
    }
}





