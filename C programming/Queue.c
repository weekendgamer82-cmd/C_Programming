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
void Dequeue();
int DequeueSelect(int Val);

int main()
{
	int Val, N, i, Opt, Res;
	printf("Program to use queue: \n");
	printf("Iniialise queue: \n");
	InitQueue();
	
	printf("Menu \n");
	printf("1.Insert into the queue. \n");
	printf("2.Display the queue. \n");
	printf("3.Dequeue: \n");
	printf("4.Dequeue a specific number: \n");
	printf("5.Exit \n");
	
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
			printf("Use dequeue: \n");
			Dequeue();
			break;

		case 4:
			printf("Enter the number you want to delete: \n");
			scanf("%d", &Val);
			Res=DequeueSelect(Val);
			
			if(Res==1){
				printf("The queue is empty");
			}else if(Res==2){
				printf("The element cannot be found");
			}else{
				printf("The number deleted is %d", Res);
			}
			
			break;

		case 5:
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

	printf("\n");
}

void Dequeue(){
	QUEUENODE *Curr;
	Curr=Front;
	Front=Front->Next;
	printf("Data deleted: %d \n", Curr->Data);
	free(Curr);

}

int DequeueSelect(int Val){
	QUEUENODE *Curr, *Prev;
	int Data;

	//Case 1: The queue has only one node.
	if(Front == Rear){
		
		if(Front==NULL && Rear==NULL){
			return 1; //Queue is empty.
		}
		Curr=Front=Rear;

		if(Curr->Data==Val){
			Front=Rear=NULL;
			Data=Curr->Data;
			free(Curr);
			return Data;
		}else{
			return 2; //Element is not found.
		}
	}
	
	Curr=Front;
	Prev=NULL;

	while(Curr != NULL){
		
		//Case 2: Deleting the front node in a multinode queue.
		if(Curr==Front){
			if(Curr->Data==Val){
				Data=Curr->Data;
				Front=Front->Next;
				free (Curr);
				return Data;
			}
		}

		//Case 3: The queue has multiple nodes.
		if(Curr->Data==Val){
			Prev->Next=Curr->Next;
			Data=Curr->Data;
			free(Curr);
			return Data;
		}

		//Case 4: Deleting the rear node.
		if(Rear->Data==Val){
			Curr=Rear;
			Prev->Next=NULL;
			Data=Curr->Data;
			free(Curr);
			Rear=Prev;
			return Data;
		}

		Prev=Curr;
		Curr=Curr->Next;
	}

}