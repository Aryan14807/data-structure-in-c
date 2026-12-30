#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *left;
    struct node *right;
};

struct node *createnode(int value){
    struct node *nn=malloc(sizeof(struct node));
    if(nn=NULL){
        printf("Out of memory");
        exit(1);
    }
    nn->data=value;
    nn->left=NULL;
    nn->right=NULL;
    return nn;
}

//Insertion
struct node* insert(struct node *root,int value){
    if(root==NULL){
        return createnode(value);
    }
    if(value < root->data){
        root ->left = insert(root->left,value);
    }
    else if(value->root->data)
}
struct node *search(struct node *root,int key){
    if((root ==NULL) || (root->data ==key)){
        return root;
    }
    if(key<root->data){
        return search(root->left,key);
    }
    return search(root->right,key);
}

void searchAndPrint(struct Node *root,int key){
    if(search(root,key)!=NULL)
    printf("%d found \n",key);
    else
    printf("%d not found \n",key);
}

int main(){
    struct node *root = createnode(50);
    root->left = createnode(30);
    root->left->left = createnode(20);

    searchAndPrint(root,50);
    searchAndPrint(root,20);

    return 0;
}

