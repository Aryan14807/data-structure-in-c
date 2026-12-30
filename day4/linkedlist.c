#include<stdio.h>

struct Dnode{
    int data;
    struct Dnode *next;
    struct Dnode *prev;
};

int main(){

    struct Dnode *createDnode(int value){
        struct Dnode *nn = malloc(sizeof(struct Dnode));

        if(nn == Null){
            printf("Out of memory");
            exit(1);
        }
        nn->data = value;
        nn->prev = NULL;
        nn ->next = NULL;
        return nn;
    }

    void displayForward(struct Dnode *head){
        if(head == NULL){
            printf("List is empty \n");
            return;
        }
        struct Dnode *t = head;
        while(t!=NULL){
            printf("%d",t->data);
            t = t->next;
        }
        
    }

        nn->next = head;
        head->prev=nn;
        head = nn;
        return head;
    }

    void display(struct Dnode *head){
        struct Dnode *temp = head;

        while(temp!=NULL){
            printf("%d"temp->data);
            temp=temp->next;
        }
        printf("NULL\n");
    }

    int main(){
        struct Dnode *head = NULL;
        int value;

        printf("ENter value");
        scanf("%d",&value);

        head = insertbeginning(head,value);

        printf("Doubly Linked list: ");
        display(head);

        return 0;
    }

    


 
    




 