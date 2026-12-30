#include<stdio.h>

#define max 10

int adj[max][max];
int n;
int visted[max];

void addedge(int u,int v){
    adj[u][v] = 1;
    adj[v][u] = 1;
}

void resetvisted(){
    for(int i=0;i<n;i++){
        visted[i] = 0;
    }
}

void bfs(int start){
    int queue[max],front = 0,rear = 0;
    visted[start] = 1;
    queue[rear++] = start;
    while(front < rear){
        int v = queue[front++];
        printf("%d",v);
        for(int j=0;j<n;j++){
            if(adj[v][j] ==1  && visted[j] ==0){
                visted[j] = 1;
                queue[rear++] = j;
            }
            
        }
    }
}

int main(){

    n=6;
    addedge(0,1);
    addedge(0,4);
    addedge(1,2);
    addedge(1,3);
    addedge(3,4);
    addedge(3,5);
    addedge(1,3);

    printf("Bfs from 0:- ");
    resetvisted();
    bfs(0);
    printf("\n");

    printf("BFS from 3:- ");
    resetvisted();
    bfs(3);
    printf("\n");

    return 0;
}


