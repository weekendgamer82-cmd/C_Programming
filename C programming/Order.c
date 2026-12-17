/*-------------------------------------
Order.c
Program to use ordered linked lists.

Raghavendra
17/12/26
-------------------------------------*/

#include<stdio.h>
#include<stdlib.h>

typedef struct ListType{
    int Data;
    struct ListType *Next;
}LISTNODE;

LISTNODE *Head;

void InitList();
void InputList(int Val);
void Display();

int main(){
    int Val, Opt;
    printf("Program to use ordered linked lists: \n");
    printf("Initilise the list \n");
    InitList();

    printf("Menu: \n");
    printf("1.Insert into the list: \n");
    printf("2.Display: \n");
    printf("3.Exit \n");

    while(1){
        printf("Enter the option you want: \n");
        scanf("%d", &Opt);
        switch(Opt){
        case 1:
            printf("Enter the element you want: \n");
            scanf("%d", &Val);
            InputList(Val);
            printf("%d inserted \n", Val);
            break;
        case 2:
            printf("Enter the element: \n");
            Display();
            break;
        case 3:
            printf("Exit");
            exit(0);
            default:
                printf("Invalid options: \n");
            break;
        }
    }
}

void InitList(){
    Head=NULL;
}

void InputList(int Val){
    LISTNODE *Node, *Curr, *Prev;
    Node=(LISTNODE *) malloc(sizeof(LISTNODE));

    Node->Data=Val;
    Node->Next=NULL;

    //Case 1: The head is NULL, the new node is the new head.
    if(Head==NULL){
        Head=Node;
        return;
    }

    //Case 2:The incoming node is lesser than the current head move the head.
    Curr=Head;
    Prev=NULL;

    if(Val<=Head->Data){
        Head=Node;
        Node->Next=Curr;
        return;
    }

    //Case 3: Traversal of the list.
    Curr=Head;
    Prev=NULL;

    while(Curr!=NULL && Curr->Data<Val){
        Prev=Curr;
        Curr=Curr->Next;
    }
    Prev->Next=Node;
    Node->Next=Curr;
}

void Display(){
    LISTNODE *Curr;
    Curr=Head;

    if(Head==NULL){
        printf("Empty list: \n");
        return;
    }

    while(Curr != NULL){
        printf("%d ", Curr->Data);
        Curr=Curr->Next;
    }

    printf("NULL \n");
}