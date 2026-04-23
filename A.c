#include<stdio.h>
int main(){
int n,e,i,j,u,v,adj[10][10]={0},indeg[10]={0},outdeg[10]={0};
printf("Enter number of vertices and edges: ");
scanf("%d%d",&n,&e);
printf("Enter edges (u v):\n");
for(i=0;i<e;i++){
scanf("%d%d",&u,&v);
adj[u][v]=1;
}
printf("Adjacency Matrix:\n");
for(i=0;i<n;i++){
for(j=0;j<n;j++){
printf("%d ",adj[i][j]);
}
printf("\n");
}
for(i=0;i<n;i++){
for(j=0;j<n;j++){
if(adj[i][j]==1){
outdeg[i]++;
indeg[j]++;
}
}
}
printf("Indegree Outdegree Totaldegree:\n");
for(i=0;i<n;i++){
printf("%d %d %d\n",indeg[i],outdeg[i],indeg[i]+outdeg[i]);
}
return 0;
}
