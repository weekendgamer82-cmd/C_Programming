/*---------------------
Queue.c
Program to use queue.

Raghavendra 
8/12/26
----------------------*/

#include<stdio.h>
#include<stdlib.h>

typedef struct QueueType{
	int Data;
	struct QueueType *Next;
}QUEUENODE;

QUEUENODE *Front, *Rear;

void InitQueue();
void Enqueue(int val);
void Display(QUEUENODE *Front);

int main()
{
	int Val, N, i, Opt;
	printf("Program to use queue: \n");
	printf("Iniialise queue: \n");
	InitQueue();
	
	printf("Menu \n");
	printf("1.Insert into the queue. \n");
	printf("2.Display the queue. \n");
	printf("3.Exit \n");
	
	while(1){
		printf("Enter the options \n");
		scanf("%d", &Opt);
		switch (Opt){
		case 1:
			printf("Enter elements into the list: \n");
			scanf("%d", &Val);
			Enqueue(Val);
			break;
			
		case 2:
			printf("The queue: \n");
			Display(Front);
			break;
				
		case 3:
			printf("Exit the program.");
			exit(0);
			default:
				printf("The options are invalid ");
			break;
		}
	}
	
	return 0;
}

void InitQueue()
{
	Front=NULL;
	Rear=NULL;
}

void Enqueue(int Val)
{
	QUEUENODE *Node;
	
	Node=(QUEUENODE *)malloc(sizeof(QUEUENODE)); //Memory allocation, note this does not enter the numbers into the queue.
	Node->Data=Val;
	Node->Next=NULL;
	
	//Case 1: The is no queue, Node will become the front.
	
	if(Front==NULL){
		Front=Rear=Node;
		return;
	}
	
	//Case 2: There is a queue
	
	Rear->Next=Node;
	Rear=Node;
}

void Display(QUEUENODE *Front)
{
	QUEUENODE *Curr;
	Curr=Front; //Starts us at the front.
	
	while(Curr != NULL){
		printf("%d ", Curr->Data);
		Curr=Curr->Next;
	}
}