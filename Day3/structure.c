#include<stdio.h>

struct employee {
    int id;
    char name[50];
    float salary;
    
};

int main(){
    struct employee e[10];
    int i;

    //taking input
    for(i=0;i<10;i++){
        printf("\nEnter details of Employee %d\n",i+1);
    

    printf("Enter ID: ");
    scanf("%d",&e[i].id);

    printf("Enter Name: ");
    scanf("%d",e[i].name);

    printf("ENter salary:");
    scanf("%f",&e[i].salary);

}
printf("\n======Employee Details =====\n");

for(i=0;i<10;i++){
    printf("\nEmployee %d\n",i+1);
    printf("ID: %d\n",e[i].id);
    printf("Name: %s\n",e[i].name);
    printf("Salary: %2f\n",e[i].salary);

}
return 0;
};








