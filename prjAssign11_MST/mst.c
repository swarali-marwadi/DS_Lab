/*
 * mst.c
 *
 *  Created on: 02-Nov-2025
 *      Author: sharyu
 */
#include<stdio.h>
#include<stdlib.h>

int visit_full(int *visit,int n)
{
	int i=0;

	for(i=0;i<n;i++)
	{
		if(visit[i]==0)
		{
			return -1;
		}
	}
	return 1;
}

void prims(int n,int **cost,int start)
{
	int i=0;
	int j=0;
	int u=0;
	int v=0;
	int min=999;
	int noe=0;
	int mincost=0;
	int *visitedArray=NULL;

	visitedArray=(int *)calloc(n,sizeof(int));

	visitedArray[start]=1;

	while(visit_full(visitedArray,n)==-1 && noe<n-1)
	{
		min=999;
		for(i=0;i<n;i++)
		{
			if(visitedArray[i]==1)
			{
				for(j=0;j<n;j++)
				{
					if(cost[i][j]<min && cost[i][j]!=-1 && visitedArray[j]==0)
					{
						min=cost[i][j];
						u=i;
						v=j;
					}
				}
			}
		}

		printf("\n%d EDGE (%d %d)=%d",noe++,u,v,min);
		mincost+=min;
		visitedArray[v]=1;
	}
	printf("\nMIN COST:%d",mincost);
}

int main()
{
    int n=0;
    int start=0;
    int **cost=NULL;

    printf("ENTER THE NUMBER OF NODE: ");
    scanf("%d",&n);

	cost = calloc(n, sizeof(int *));
	if (!cost)
	{
		perror("calloc failed");
		return 1;
	}

	for (int i = 0; i < n; i++)
	{
		cost[i] = calloc(n, sizeof(int));  // all elements initialized to 0
		if (!cost[i]) {
			perror("calloc failed");
			return 1;
		}
	}

    printf("\nENTER THE COST OF EDGES: (-1 IF NC)");
    for (int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("\nEDGE from %d TO %d: ",i,j);
            scanf("%d",&cost[i][j]);
        }
    }

    printf("ENTER THE NODE TO START FROM: ");
    scanf("%d",&start);
    prims(n,cost,start);
    return 0;
}
