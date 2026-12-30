#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *next;
};


struct node *createNode(int value){
    struct Node *nn;
    nn = (struct Node *)malloc(sizeof(struct node));  //typecast of address of a given node 

    if(nn=NULL){
        printf("sorry,we are not able to create a node");
        exit();
    }

    nn->data=value;


    

}