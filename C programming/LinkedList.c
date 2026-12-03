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
    struct NodeType *next;
}Node;
//This creates out structure for each node, it holds the data type that can be stored and a pointer to the next node.

Node *Head;
//This creates a Head pointer of Node type.

void Initialise();
void InsertNode(int val);
void DisplayList(Node *Head);

int main()
{
    int val;
    printf("Program to use linked lists: \n");
    printf("Initialising the linked list: \n");
    Initialise(); //These lines initialise our linked list. The printf statement is for clarity, not madatory.

    printf("Enter the value: \n");
    scanf("%d", &val);
    InsertNode(val); //This statement inserts and node and inserts the value into it.

    printf("The elements is the linked list: \n");
    DisplayList(Head); //This statement displays our linked list.

    return 0;
}

void Initialise()
{
    Head=NULL; //This set our Head to NULL.
}

void InsertNode(int val)
{
    Node *NewNode, *Current; //These are the two pointer we will use to create and insert our nodes.

    NewNode=(Node *)malloc(sizeof(Node)); //This will allocate memory for our node.
    NewNode->data=val; //This statement will go to the location Node points to, goes to the data field and assigns val.

    NewNode->next=NULL; //This goes to the next field and assigns it to NULL.

    if(Head==NULL){
        Head=NewNode; //When the head is NULL it assigns node to it to, making it the start of the linked list.
        return;
    }

    Current=Head; //This assigns the current pointer to the head of the linked list.

    while(Current->next != NULL){
        Current=Current->next; //This will keep moving the current pointer to the next node until it reaches the end of the linked list.
    }

    Current->next=NewNode; //This will assign the next field to the next node, acts as the link between the nodes.
}

void DisplayList(Node *Head)
{
    Node *Current; //Our pointer to move through the linked list.

    Current=Head; //This starts us at the head of the linked list.

    while(Current != NULL){
        printf("%d ", Current->data); //This prints the data in the current node.
        Current=Current->next; //This moves to the next node.
    }

    printf("NULL\n");

}

