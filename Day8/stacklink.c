#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

struct Node *createNode(int value){
    struct Node *nn = malloc(sizeof(struct Node));
    if(nn==NULL){
        printf("Sorry,not able to creata a node")
    }
}