#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

struct node *createnode(int value){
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
    return front ==NULL;
}

int isFUll(){
    struct node *temp = malloc(sizeof(struct node));
    if(temp == NULL)
    return 1;
    free(temp);
    return 0;
}

void enqueue(int value){
    if(isFUll()){
        printf("Memory not available.\n");
        return;
    }
    struct node *nn = createnode(value);
    if(rear == NULL){
        rear = nn;
        front = nn;
        return;
    }

    rear->next = nn;
    rear = nn;
    return;
}

int dequeue(){
    if(front == NULL){
        printf("Queue is empty.\n");
        return -1;
    }

    struct node* temp = front;
    int value = temp->data;
    front = front->next;
    if(front == NULL){
        rear = NULL;
    }
    free(temp);
    return value;
}

void display(){
    if(isEmpty()){
        printf("Queue is empty\n");
        return;
    }

        printf("Queue (front to rear): ");
        struct node *t = front;
        while(t != NULL){
            printf("%d",t->data);
            t = t->next;
        }
        printf("\n");
    }

    int main(){
        enqueue(10);
        enqueue(20);
        enqueue(30);
        display();

        printf("Dequeued %d\n",dequeue());
        display();
        printf("Dequeued %d\n",dequeue());
        printf("Dequeued %d\n",dequeue());
        display();

        dequeue();

        enqueue(40);
        enqueue(50);
        display();

        return 0;

    }





