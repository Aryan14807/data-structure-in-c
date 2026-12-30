//Binary tree: height of tree

#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *createNode(int value){
    struct Node *nn = malloc(sizeof(struct Node));
    if(nn ==NULL){
        printf("Out of memory\n");
        exit(1);
    }
    nn->data = value;
    nn->left = NULL;
    nn->right = NULL;
    return nn;
}

int height(struct Node *root){
    if(root == NULL){  //base condition
        return -1;
    }
    int leftheight = height(root->left);
    int rightheight = height(root->right);
    if(leftheight > rightheight){
        return leftheight + 1;
    }
    return rightheight+1;
}

int main(){
    struct Node *root = createNode(50);
    root->left = createNode(30);
    root->right = createNode(70);
    root->left->left = createNode(20);
    root->left->right = createNode(40);
    root->left->right->left = createNode(35);
    root->right->left = createNode(60);
    root->right->right = createNode(80);

    printf("Height: %d\n",height(root));

    return 0;
}