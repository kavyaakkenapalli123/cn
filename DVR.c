#include <stdio.h>
#define MAX 10
#define INFINITY 9999 // Max cost for no direct path
struct node { 
    int dist[MAX]; 
    int from[MAX]; 
} rt[MAX];
int main(){
	int dmat[MAX][MAX];
	int n,i,j,k,count=0;
	printf("Enter the no.of nodes:");
	scanf("%d",&n);
	printf("Enter the cost matrix:\n");
	for(i=0;i<n;i++)
		for(j=0;j<n;j++){
			scanf("%d",&dmat[i][j]);
			if(dmat[i][j]==0&&i!=j)
			dmat[i][j]=INFINITY;
		}
	for(i=0;i<n;i++)
		for(j=0;j<n;j++){
			rt[i].dist[j]=dmat[i][j];
			rt[i].from[j]=j;
		}
	do{
		count=0;
		for(i=0;i<n;i++)
			for(j=0;j<n;j++)
				for(k=0;k<n;k++)
					if(rt[i].dist[j]>dmat[i][k]+rt[k].dist[j]){
						rt[i].dist[j]=dmat[i][k]+rt[k].dist[j];
						rt[i].from[j]=k;
						count++;
					}		
	}while(count!=0);
	for(i=0;i<n;i++){
		printf("\nRouter %d routing table:\n",i+1);
		printf("Destination\tNexthop\t\tDistance\n");
		for(j=0;j<n;j++)
			printf("%d\t\t%d\t\t%d\n",j+1,rt[i].from[j]+1,rt[i].dist[j]);
	}
return 0;
	
}
