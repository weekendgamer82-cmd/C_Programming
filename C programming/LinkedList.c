/*
LinkedListsVSCode.c
Program to implement linked lists.

Raghav
1/12/26
*/

#include<stdio.h>
#include<stdlib.h>

typedef struct NodeType{
    int data;
    struct NodeType *Next;
}LN;
//This creates our structure for each node, it holds the data type that can be stored and a pointer to the next node.

LN *Head;
//This creates a Head pointer of LN type.

void Initialise();
void InsertNode(int val);
void DisplayList(LN *Head);
int DeleteFirst();
int DeleteData(int val);
int SearchData(LN *Head, int val);
int CountNodes(LN *Head);
int MaxNode(LN *Head);
int DeleteLast();

int main()
{
    int val, i, N, opt, res;
    printf("Program to use linked lists: \n");
    printf("Initialising the linked list: \n");
    Initialise(); //These lines initialise our linked list. The printf statement is for clarity, not madatory.

    printf("Enter the number of nodes: \n");
    scanf("%d", &N);
    printf("Enter the value: \n");
    for(i=1; i<=N; i++){
		scanf("%d", &val);
		InsertNode(val);	
	} //This statement inserts and node and inserts the value into it.

    printf("The elements is the linked list: \n");
    DisplayList(Head); //This statement displays our linked list.

    //The menu
	printf("\nEnter the option you want: \n1-Delete the first node(And return the data): \n2-Delete the node: \n3-Search for an element: \n4-Count nodes: \n5-Find Max:\n");
	scanf("%d", &opt);
	if(opt==1){
		res=DeleteFirst();
		printf("The deleted data %d", res);
	}else if(opt==2){
		printf("Enter the number you want to delete: \n");
		scanf("%d", &val);
		res=DeleteData(val);
		
		if(res==1){
			printf("Node deleted. \n");
		}else{
			printf("Value not found. \n");
		}
		
		DisplayList(Head);
	}else if(opt==3){
		printf("Enter the number you want to search: \n");
		scanf("%d", &val);
		res=SearchData(Head, val);
		if(res==1){
			printf("The element is in the list \n");
		}else{
			printf("The element is not in the list: \n");
		}
	}else if(opt==4){
		res=CountNodes(Head);
		printf("The number of node is %d \n", res);
	}else if(opt==5){
		res=MaxNode(Head);
		printf("The max is %d", res);
	}else if(opt==6){
		res=DeleteLast();
		printf("Element deleted: %d \n", res);
	}else{
		printf("Invalid option: \n");
	}
	
    return 0;
}

void Initialise()
{
    Head=NULL; //This set our Head to NULL.
}

void InsertNode(int val)
{
    LN *NewNode, *Current; //These are the two pointer we will use to create and insert our nodes.

    NewNode=(LN *)malloc(sizeof(LN)); //This will allocate memory for our node.
    NewNode->data=val; //This statement will go to the location LN points to, goes to the data field and assigns val.

    NewNode->Next=NULL; //This goes to the next field and assigns it to NULL.

    if(Head==NULL){
        Head=NewNode; //When the head is NULL it assigns node to it to, making it the start of the linked list.
        return;
    }

    Current=Head; //This assigns the current pointer to the head of the linked list.

    while(Current->Next != NULL){
        Current=Current->Next; //This will keep moving the current pointer to the next node until it reaches the end of the linked list.
    }

    Current->Next=NewNode; //This will assign the next field to the next node, acts as the link between the nodes.
}

void DisplayList(LN *Head)
{
    LN *Current; //Our pointer to move through the linked list.

    Current=Head; //This starts us at the head of the linked list.

    while(Current != NULL){
        printf("%d ", Current->data); //This prints the data in the current node.
        Current=Current->Next; //This moves to the next node.
    }

    printf("NULL\n");

}

int DeleteFirst()
{
	LN *Curr;
	int data;
	Curr=Head;
	
	data=Head->data;
	Head=Head->Next;
	
	free(Curr);
	return data;
}

int DeleteData(int val)
{
	LN *Curr, *Prev;
	Curr=Head;
	
	if(Head->data==val){
		Head=Head->Next;
		free(Curr);
		return 1;
	}
	
	Prev=Curr;
	
	while(Curr){
		if(Curr->data==val){
			Prev->Next=Curr->Next;
			free(Curr);
			return 1;
		}
		
		Prev=Curr;
		Curr=Curr->Next;
	}
	
	return -1;
}

int SearchData(LN *Head, int val)
{
	LN *Curr;
	Curr=Head;
	
	while(Curr!=NULL){
		if(Curr->data==val){
			return 1;
		}
		Curr=Curr->Next;
		
	}
	
	return -1;
}

int CountNodes(LN *Head){
	LN *Curr;
	int counter=0;
	Curr=Head;
	
	while(Curr!=NULL){
		counter=counter+1;
		Curr=Curr->Next;
	}
	
	return counter;
}

int MaxNode(LN *Head){
	LN *Curr;
	int Max;
	Curr=Head;
	
	Max=Curr->data;
	
	while(Curr != NULL){
		if(Curr->data>Max){
			Max=Curr->data;
		}
		Curr=Curr->Next;
	}
	
	return Max;
}

int DeleteLast()
{
    LN *Curr, *Prev;
    int data;

    if(Head==NULL){
        printf("The list is empty: \n");
        return -1;
    }

    if(Head->Next==NULL){
        data=Head->data;
        free(Head);
        Head=NULL;
        return data;
    }

    Prev=NULL;
    Curr=Head;

    while(Curr->Next != NULL){
        Prev=Curr;
        Curr=Curr->Next;
    }

    Prev->Next=NULL;
    data=Curr->data;
    free(Curr);

    return data;
}
