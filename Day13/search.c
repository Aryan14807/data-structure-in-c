#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *createNode(int value){
    struct Node *nn = malloc(sizeof(struct Node));
    if(nn == NULL){
        printf("Out of memory \n");
        exit(1);
    }
    nn->data = value;
    nn->left = NULL;
    nn->right = NULL;
    return nn;
}

struct Node *search(struct Node *root,int key){
    if(root ==NULL || root->data ==key){
        return root;
    }
    if(key<root->data){
        return search(root->left,key);
    }
    return search(root->right,key);
}

void searchAndPrint(struct Node *root,int key){
    if(search(root,key) !=NULL)
    printf("%d found\n",key);
    else
    printf("%d not found\n",key);
}

int main(){

    struct Node *root = createNode(50);
    root->left = createNode(30);
    root->right = createNode(70);
    root->left->left = createNode(20);
    root->left->right = createNode(40);


    searchAndPrint(root,70);
    searchAndPrint(root,40);
    searchAndPrint(root,50);


    return 0;
}