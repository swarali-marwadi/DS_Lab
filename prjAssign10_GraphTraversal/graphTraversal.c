/*
 * graphTraversal.c
 *
 *  Created on: 29-Oct-2025
 *      Author: sharyu
 */
#include<stdio.h>
#include<stdlib.h>

struct node
{
	int data;
	struct node *next;
};

struct q
{
    int data;
    struct q *next;
};


int menu()
{
	int ch=0;

	do
	{
	printf("\n\n---Graph Traversal---");
	printf("\n1.Depth First Search");
	printf("\n2.Breadth First Search");
	printf("\n0.Exit");
	printf("\nEnter your choice :");
	scanf("%d",&ch);
	if(ch<0||ch>2)
	{
		printf("\n!!Enter valid choice!!");
	}
	}while(ch<0||ch>2);

	return ch;
}

void create(struct node ***vertices,int n)
{
	int i=0;
	char link;
	char ch;
	struct node *newnode=NULL;
	struct node *temp=NULL;

	for(i=0;i<n;i++)
	{
		printf("\nIs there any vertex connected to vertex %d?",i);
		scanf(" %c",&link);
		if(link=='y'||link=='Y')
		{
			do
			{
				newnode=(struct node *)calloc(1,sizeof(struct node));
				printf("\nEnter vertex connected to vertex %d",i);
				scanf("%d",&newnode->data); //validate if entered vertex exist
				newnode->next=NULL;
				if((*vertices)[i]==NULL)
				{
					(*vertices)[i]=newnode;
				}
				else
				{
					for(temp=(*vertices)[i];temp->next!=NULL;temp=temp->next)
					{
						continue;
					}
					temp->next=newnode;
					temp=newnode;
				}
				printf("\nIs there another vertex connected to vertex %d?",i);
				scanf(" %c",&ch);
			}while(ch=='y'||ch=='Y');
		}
	}
}

void dfs(int node,struct node ***vertices,int *visitedArray,int *display,int n,int *idx)
{
	int i=0;
	struct node *temp=NULL;

	visitedArray[node]=1;
	display[*idx]=node;
	(*idx)++;

	for(temp=(*vertices)[node];temp!=NULL;temp=temp->next)
	{
		if(visitedArray[temp->data]!=1)
		{
			dfs(temp->data,vertices,visitedArray,display,n,&idx);
		}
	}
}


int qIsEmpty(struct q *front)
{
    if (front == NULL)
    {
        return 1; // NULL
    }
    return 0; // Non empty
}

void push(struct q **front, struct q **rear, int v)
{
    struct q *newnode = NULL;
    if (qIsEmpty(*front) == 1)
    {
        newnode = (struct q *)malloc(sizeof(struct q));
        newnode->data = v;
        newnode->next = NULL;
        *front = newnode;
        *rear = newnode;
    }
    else
    {
        newnode = (struct q *)malloc(sizeof(struct q));
        newnode->data = v;
        (*rear)->next = newnode;
        (*rear) = newnode;
    }
}

int pop(struct q **front, struct q **rear)
{
    if (*front == NULL)
        return -1; // Empty queue safety

    struct q *temp = *front;
    int d = temp->data;
    *front = temp->next;
    if (*front == NULL)
        *rear = NULL; // Fix: reset rear too
    free(temp);
    return d;
}

void bfs(int node,struct node ***vertices,int *visitedArray,int *display,int n)
{
    int frontNode = 0;
    int adjNode=0;
    int i=0;
    struct q *front = NULL;
    struct q *rear = NULL;
    struct node *temp = NULL;

    visitedArray[node] = 1;
    push(&front, &rear, node);

    while (!qIsEmpty(front))
    {
        frontNode = pop(&front, &rear);
        display[i]=frontNode;
        i++;

        temp = (*vertices)[frontNode];
        while (temp != NULL)
        {
            adjNode = temp->data;
            if (visitedArray[adjNode] == 0)
            {
                push(&front, &rear, adjNode);
                visitedArray[adjNode] = 1;
            }
            temp = temp->next;
        }
    }
}

int main()
{
	int n=0;
	int i=0;
	int ch=0;
	int cnt=1;
	int idx=0;
	struct node **vertices=NULL;
	int *display=NULL;
	int *visitedArray=NULL;
	int start=0;

	printf("\nEnter no of vertices in the graph: ");
	scanf("%d",&n);

	vertices=(struct node **)calloc(n,sizeof(struct node *));

	create(&vertices,n);

	display=(int *)calloc(n,sizeof(int));
	visitedArray=(int *)calloc(n,sizeof(int));

	do
	{
		ch=menu();
		switch(ch)
		{
		case 1:
			printf("\nEnter Node to start from:");
			scanf("%d",&start);

			for(i=0;i<n;i++)
			{
				visitedArray[i] = 0;
				display[i] = -1;
			}

			printf("\nDFS :");
			dfs(start,&vertices,visitedArray,display,n,&idx);
			for(i=0;i<n;i++)
			{
				printf("\t%d",display[i]);
			}
			break;
		case 2:
			printf("\nEnter Node to start from:");
			scanf("%d",&start);

			for(i=0;i<n;i++)
			{
				visitedArray[i] = 0;
				display[i] = -1;
			}

			printf("\nBFS :");
			bfs(start,&vertices,visitedArray,display,n);
			for(i=0;i<n;i++)
			{
				printf("\t%d",display[i]);
			}
			break;
		case 0:
			cnt=0;
			printf("\nThank You");
			break;
		}
	}while(cnt==1);

	return 0;
}
