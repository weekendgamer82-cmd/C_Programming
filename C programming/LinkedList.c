/*
LinkedListsVSCode.c
Program to implement linked lists.

Raghav
1/12/26
*/

#include<stdio.h>
#include<stdlib.h>

typedef struct Listtype{
	int Data;
	struct Listtype *Next;
}LN;

LN *Head;

void ImitList();
void InsertListNode(int Val);
void DisplayList(LN *Head);
int DeleteFirst();
int DeleteData(int Val);
int SearchData(LN *Head, int Val);
int CountNodes(LN *Head);
int MaxNode(LN *Head);
int DeleteLast();


int main()
{
	int Val, Opt, N, i, Res;
	printf("Program to use linked lists: \n");
	
	printf("Initialise the Head to NULL: \n");
	ImitList(); 
	
	printf("Main menu: \n");
	printf("The options: \n");
	printf("1.Insert List: \n");
	printf("2.Display List: \n");
	printf("3.Delete first node: \n");
	printf("4.Delete any node: \n");
	printf("5.Search for an element: \n");
	printf("6.Count the nodes: \n");
	printf("7.Find the max: \n");
	printf("8.Delete the last element: \n");
	
	
	
	while(1){
		printf("Enter the option you want: \n");
		scanf("%d", &Opt);
		switch(Opt){
		case 1:
			printf("Insert a number: \n");
			scanf("%d", &Val);
			InsertListNode(Val);
			printf("%d inserted\n", Val);			
			break;
		case 2:
			printf("The numbers in the list: \n");
			DisplayList(Head);
			break;
		case 3:
			Res=DeleteFirst();
			printf("The deleted data %d", Res);
			break;
		case 4:
			printf("Enter the number you want to delete: \n");
			scanf("%d", &Val);
			Res=DeleteData(Val);
		
			if(Res==1){
				printf("Node deleted. \n");
			}else{
				printf("Value not found. \n");
			}
		
			DisplayList(Head);
			break;
		case 5:
			printf("Enter the number you want to search: \n");
			scanf("%d", &Val);
			Res=SearchData(Head, Val);
			if(Res==1){
				printf("The element is in the list \n");
			}else{
				printf("The element is not in the list: \n");
			}
			break;
		case 6:
			Res=CountNodes(Head);
			printf("The number of node is %d \n", Res);
			break;
		case 7:
			Res=MaxNode(Head);
			printf("The max is %d", Res);
			break;
		case 8:
			Res=DeleteLast();
			printf("The number deleted is %d \n", Res);
			break;

		case 9:
			printf("Exit program: \n");
			exit(0);
			default:
				printf("Invalid option, 1-8 only: \n");
			break;
	}
	}
	
}


//--------------------
void ImitList(){
	Head=NULL;
}

//--------------------
void InsertListNode(int Val){
	LN *Node, *Curr;
	
	Node=(LN *) malloc(sizeof(LN));
	Node->Data=Val;
	Node->Next=NULL;
	
	if(Head==NULL){
		Head=Node;
		return;
	}
	
	Curr=Head;
	
	while(Curr->Next != NULL){
		Curr=Curr->Next;
	}
	
	Curr->Next=Node;
}

//--------------------------
void DisplayList(LN *Head){
	LN *Curr;
	
	Curr=Head;
	
	while(Curr != NULL){
		printf("%d ", Curr->Data);
		Curr=Curr->Next;
	}
	
	printf("NULL");
}

//------------------------
int DeleteFirst()
{
	LN *Curr;
	int Data;
	Curr=Head;
	
	Data=Head->Data;
	Head=Head->Next;
	
	free(Curr);
	return Data;
}

//----------------------
int DeleteData(int Val)
{
	LN *Curr, *Prev;
	Curr=Head;
	
	if(Head->Data==Val){
		Head=Head->Next;
		free(Curr);
		printf("1");
	}
	
	Prev=Curr;
	
	while(Curr){
		if(Curr->Data==Val){
			Prev->Next=Curr->Next;
			free(Curr);
			return 1;
		}
		
		Prev=Curr;
		Curr=Curr->Next;
	}
	
	return -1;
}

//---------------------------------
int SearchData(LN *Head, int Val)
{
	LN *Curr;
	Curr=Head;
	
	while(Curr!=NULL){
		if(Curr->Data==Val){
			return 1;
		}
		Curr=Curr->Next;
		
	}
	
	return -1;
}

//------------------------------
int CountNodes(LN *Head){
	LN *Curr;
	int Counter=0;
	Curr=Head;
	
	while(Curr!=NULL){
		Counter=Counter+1;
		Curr=Curr->Next;
	}
	
	return Counter;
}

//-----------------------------
int MaxNode(LN *Head){
	LN *Curr;
	int Max;
	Curr=Head;
	
	Max=Curr->Data;
	
	while(Curr != NULL){
		if(Curr->Data>Max){
			Max=Curr->Data;
		}
		Curr=Curr->Next;
	}
	
	return Max;
}

//-------------------------------
int DeleteLast(){
	LN *Curr, *Prev;
	int data;
	
	Curr=Head;
	Prev=NULL;

	while(Curr->Next!=NULL){
		Prev=Curr;
		Curr=Curr->Next;
	}

	Prev->Next=NULL;
	data=Curr->Data;
	free(Curr);
	return data;
}





