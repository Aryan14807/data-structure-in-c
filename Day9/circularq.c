#include<stdio.h>

#define MAX 5

int queue[MAX];
int f=-1;
int r=-1;

int isEmpty(){
    return f==-1;
}
int isfull(){
    return f==(r+1)%MAX;
}

void enqueue(int value){
    if(isfull()){
        printf("Queue Overflow.\n");
        return;
    }

    if(f==-1)
    f=0;
    r=(r+1)%MAX;
    queue[r] = value;
    return;

}
int dequeue(){
    if(isEmpty()){
        printf("Queue underflow.\n");
        return -1;
    }

    int value = queue[f];
    if(f==r){
        f=-1;
        r=-1;
    }
    else
    f = (f+1)%MAX;
    return value;
}

void display(){
    if(isEmpty()){
        printf("Queue is empty.\n");
        return;
    }
    int i = f;
    while(i!=r){
        printf("%d",queue[i]);
        i = (i+1)%MAX;
    }
    printf("%d\n",queue[r]);
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    display();

    enqueue(60);

    printf("Dequeued is %d\n",dequeue());
    printf("Dequeued is %d\n",dequeue());

    enqueue(60);
    enqueue(70);
    display();




}


