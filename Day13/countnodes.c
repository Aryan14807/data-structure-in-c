#include<stdio.h>
#include<Stdlib.h>

bool search(int root,int target)
if(root == NULL)
return false;
if(root->data==target){
    return true;
    return search(root->left,target) || 
            search(root->right,target)       
}

struct Node *search(struct Node *root,int key){
    if(root == NULL){
        return root->data == key;
    }
    else(root->data==NULL)

    return search(root->left=target);
            search(root->right=target);




}