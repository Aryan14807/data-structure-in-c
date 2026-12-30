#include<stdio.h>

#define MAX 5

int queue[MAX];
int f = -1;
int r = -1;

int isEmpty(){
    return r == -1 || f>r;
}

int isFull(){
    return r==MAX-1;
}

void enqueue(int value){
    if(isFull()){
        printf("Queue is overflow.\n");
        return;
    }
    if(f == -1)
    f = 0;
    r++;
    queue[r] = value;
}

int dequeue(){
    if(isEmpty()){
        printf("Queue is underflow.\n");
        return -1;
    }
    int value = queue[f];
    f++;
    return value;
}
int peek(){
    if(isEmpty()){
        printf("Queue is underflow.\n");
        return -1;
    }
    int value = queue[f];
    return value;
}

void display(){
    if(isEmpty()){
        printf("Queue is empty\n");
        return;
    }
    printf("Queue (f to r): ");
    for(int i=f;i<=r;i++)
    printf("%d",queue[i]);
    printf("\n");
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);

    display();

    printf("Dequeued %d\n",dequeue());
    display();

    printf("Topmost elemetn is %d\n",peek());

    enqueue(70);

    dequeue();
    display();

    while(isEmpty() == 0)
        printf("Dequeued %d\n",dequeue());

    dequeue();
    
    return 0;


}


