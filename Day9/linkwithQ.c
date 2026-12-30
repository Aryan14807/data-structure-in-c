#include<stdio.h>
#include<stdlib.h>


struct node{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

struct node *creatnode(int value){
    struct node *nn = (struct node*)malloc(sizeof(struct node));
    if(nn == NULL){
        printf("Out of memory");
        exit(1);
    }
    nn->data = value;
    nn->next = NULL;
    return nn;

}
int isEmpty(){
    return front == NULL;
}

int isFull(){
    struct node *temp = malloc(sizeof(struct node));
    if(temp== NULL)
    return 1;
    free(temp);
    return 0;
}

void enqueue(int value){
    if(isFull()){
        printf("Out of memoery \n");
        return;
    }

    struct node *nn = creatnode(value);
    if(rear==NULL){
        rear = nn;
        front = nn;
        return;
    }

    rear ->next = nn;
    rear = nn;
    return;
}

void display(){
    if(isEmpty()){
       printf("Queue is empty \n");
        return;
    }
    printf("Queue (front to rear): ");
    struct node *t = front;
    while(t != NULL){
        printf("%d",t->data);
        t = t->next;
    }

    printf("->");
}
int main(){
    enqueue(450);
    enqueue(150);
    enqueue(30);
    display();

    return 0;
}




