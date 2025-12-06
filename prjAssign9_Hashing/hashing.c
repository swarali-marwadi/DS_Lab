/*
 * hashing.c
 *
 *  Created on: 23-Oct-2025
 *      Author: sharyu
 */
#include<stdio.h>
#include<stdlib.h>

int menu()
{
	int ch=0;

	do
	{
	printf("\n\n---Hashing Operations---");
	printf("\n1.Insert");
	printf("\n2.Display");
	printf("\n3.Search");
	printf("\n0.Exit");
	printf("\nEnter your choice :");
	scanf("%d",&ch);
	if(ch<0||ch>3)
	{
		printf("\n!!Enter valid choice!!");
	}
	}while(ch<0||ch>3);

	return ch;
}

int hash_full(int **hash,int n)
{
	int bool=0;
	for(int i=0;i<n;i++)
	{
		if(hash[i][1]==-1)
		{
			bool=1;
			break;
		}
	}
	return bool;
}

void insert(int **hash,int n)
{
	int val=0;
	int k=0;
	int i=0;
	int j=0;
	int full=0;
	char ch;

	do
	{
		printf("\nEnter number to store:");
		scanf("%d",&val);

		k=val%n;

		full=hash_full(hash,n);
		if(full==0)
		{
			printf("\nHash Table Full");
			break;
		}
		else if(hash[k][1]==-1)
		{
			hash[k][1]=val;
		}
		else
		{
			//inserting number
			i=k;
			while(hash[i][1]!=-1)
			{
				i++;
				if(i==n)
				{
					break;
				}
			}
			if(i==n)
			{
				i=0;
				while(hash[i][1]!=-1)
				{
					i++;
				}
			}
			hash[i][1]=val;

			//chaining
			j=k;
			if((hash[j][1]%n)!=hash[j][0])
			{
				//to find number similar
				while((hash[j][1]%n)!=k)
				{
					j++;
					if(j==n)
					{
						break;
					}
				}
				if(j==n)
				{
					j=0;
					while((hash[j][1]%n)!=k)
					{
						j++;
						if(j==i)
							break;
					}
				}
				if(j==i)
				{
					hash[j][2]=-1;
				}
				else
				{
					//to actually chain
					while(hash[j][2]!=-1)
					{
						j=hash[j][2];
					}
					hash[j][2]=i;
				}
			}
			else
			{
				while(hash[j][2]!=-1)
				{
					j=hash[j][2];
				}
				hash[j][2]=i;
			}
		}

		printf("\nDo you want to store another number?");
		scanf(" %c",&ch);
	}while(ch=='y'||ch=='Y');
}

void display(int **hash,int n)
{
	int i=0;
	int j=0;

	printf("\nHash Table");
	printf("\nIndex No.\tNumber\t\tChain");
	for(i=0;i<n;i++)
	{
		printf("\n");
		for(j=0;j<3;j++)
		{
			printf("%d\t\t",hash[i][j]);
		}
	}
}

int search(int **hash,int n,int fkey)
{
	int index=-1;
	int i=0;
	int k=0;

	k=fkey%n;

	for(i=k;i<n;i++)
	{
		if(k==(hash[i][1]%n))
		{
			if(hash[i][1]==fkey)
			{
				return i;
			}
			else
			{
				while(hash[i][2]!=-1)
				{
					i=hash[i][2];
					if(hash[i][1]==fkey)
					{
						return i;
					}
				}
			}
		}
	}
	for(i=0;i<k;i++)
	{
		if(k==(hash[i][1]%n))
		{
			if(hash[i][1]==fkey)
			{
				return i;
			}
			else
			{
				while(hash[i][2]!=-1)
				{
					i=hash[i][2];
					if(hash[i][1]==fkey)
					{
						return i;
					}
				}
			}
		}
	}

	return index;
}

int main(void)
{
	int i=0;
	int n=0;
	int ch=0;
	int cnt=1;
	int **hash=NULL;
	int key=0;
	int sindex=0;

	printf("Enter value of n in 'mod n': ");
	scanf("%d",&n);

	hash = (int **)calloc(n, sizeof(int *));
	if (!hash)
	{
		perror("calloc failed");
		return 1;
	}

	for (int i = 0; i < n; i++)
	{
		hash[i] = calloc(3, sizeof(int));  // all elements initialized to 0
		if (!hash[i]) {
			perror("calloc failed");
			return 1;
		}
	}

	for(i=0;i<n;i++)
	{
		hash[i][0]=i;
		hash[i][1]=-1;
		hash[i][2]=-1;
	}

	printf("\nHash Table Created!\n");
	display(hash,n);

	do
	{
		ch=menu();
		switch(ch)
		{
		case 1:
			insert(hash,n);
			break;

		case 2:
			display(hash,n);
			break;

		case 3:
			printf("\nEnter number to search :");
			scanf("%d",&key);
			sindex=search(hash,n,key);
			if(sindex==-1)
			{
				printf("\nNumber NOT Found!");
			}
			else
			{
				printf("\nNumber found at index %d ",sindex);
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
