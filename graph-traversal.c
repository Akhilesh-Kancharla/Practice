#include<stdio.h>
#include<stdlib.h>
void create_adjanceny();
void dfs(int );
void bfs(int);
int n,v,adjm[20][20],visited[20];



void create_adjacency()
   {
	int max_edges,i,j,origin,destin;
	char graphtype;
	printf("\n Enter no-of nodes:");
	scanf("%d",&n);
	printf("\n Enter graph type,directed or undirected(d/u):");
	scanf(" %c",&graphtype);
	
          if(graphtype=='u')
	   max_edges= n*(n-1)/2;
	else
	  max_edges= n*(n-1);
	
      for(i=1;i<=max_edges;i++)
      {
	printf("\n Enter edge %d(0 0 to quit):",i);
	scanf("%d%d",&origin,&destin);
	if(origin==0&&destin==0)
	    break;
	 if((origin>n)||(destin>n)||(origin<=0)||(destin<=0))
	 { 
	    printf("\n Invalid Edge!");
	  }
	 else
	 {
	   if(graphtype=='d')
		adjm[origin][destin]=1;
	    else
	    {
		 adjm[origin][destin]=1;
		 adjm[destin][origin]=1;
	    }
	  }
	}
	printf("\n The adjacency matrix is:\n");
	for(i=1;i<=n;i++)
	{
	   for(j=1;j<=n;j++)
		printf("%4d",adjm[i][j]);
 	    printf("\n");
	}
 }

void dfs(int v)
{
  int stack[30],top=-1,node,i,j,t;
   top++;
   stack[top]=v;
      while(top>=0)
      {
	node=stack[top];
	top--;
	if(visited[node]==0)
	{
	  printf("%d\t",node);
	  visited[node]=1;
	}
	else {
		continue;
	}
	
    for(i=n;i>=1;i--)
	 {
	   if((adjm[node][i]==1)&&(visited[i]==0))
	   {
		top++;
		stack[top]=i;
	    }
	  }
	}
   }   
   void bfs(int v)
      {
	int i,front=-1,rear=-1,queue[30];
	 printf("%d\t",v);
	 visited[v]=1;
	 front++;rear++;
	 queue[rear]=v;
	     while(front<=rear)
	     {
		v=queue[front];
		front++;
		for(i=1;i<=n;i++)
		{
		   if((adjm[v][i]==1)&&(visited[i]==0))
		   {
			printf("%d\t",i); 
			visited[i]=1;
			rear++;
			queue[rear]=i;
		    }		
		  }
		}
	}

int main()
{
	int i,ch;
	system("clear");
      while(1)
      {
	printf("\n\t__________________________");
	printf("\n\t GRAPH ADT OPERATIONS ARE:");
	printf("\n\t__________________________");
	printf("\n\t1.create adjacency matrix");
	printf("\n\t2.Depth First Search(DFS)");
	printf("\n\t3.Bredth First Search(BFS)");
 	printf("\n\t4.exit");
	printf("\n Enter ur choice:");
	scanf("%d",&ch);
	  switch(ch)
	   {
		case 1: create_adjacency();
			break;
		case 2: printf("\n Enter starting node for DFS:");
			scanf("%d",&v);
			for(i=1;i<=n;i++)
			 visited[i]=0;
			  dfs(v);
			  break;
		case 3: printf("\n Enter starting node for BFS:");
                        scanf("%d",&v);
                        for(i=1;i<=n;i++)
                         visited[i]=0;
                          bfs(v);
                          break;
		case 4: exit(0); break;
	   }
	}
}

