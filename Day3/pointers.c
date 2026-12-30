#include<stdio.h>
#include<stdlib.h>

struct Student {
    int roll;
    char name[20];
    float marks;
};

int main(){
    int n;

    printf("How many students?");
    scanf("%d",&n);

    struct Student *s = malloc(n * sizeof(struct Student));
    if(s==NULL){
        printf("Out of memory\n");
        return 1;
    }

    for(int i=0;i<n;i++){
        printf("Enter roll no,name and marks of student %d:",i+1);
        scanf("%d %19s %f",&s[i].roll,s[i].marks,s[i].name);
    }

    int top = 0;
    for(int i=1;i<n;i++)
    if(s[i].marks > s[top].marks)
    top = i;

    printf("Topper: %s (roll %d) with %.1f marks\n ",s[top].name,s[top].roll,s[top].marks);

    free(s);
    return 0;

}