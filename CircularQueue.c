/*
Circle.c
Program to use circular queue.

Raghavendra 
18/12/26
*/

#include<stdio.h>
#include<stdlib.h>

typedef struct CircularQueueType{
    int Data;
    struct CircularQueueType *Next;
}CQN;

CQN *Front, *Rear;

void InitQueue();
void InsertQueue(int Val);
void DisplayQueue();
int DeleteFirst();
int Count();
int Max();

int main()
{
    int Val, Opt, Res;
    printf("Program to use circular queue: \n");
    printf("Initialise the list: \n");
    InitQueue();

    printf("Menu: \n");
    printf("1.Insert: \n");
    printf("2.Display: \n");
    printf("3.Delete: \n");
    printf("4.Count \n");
    printf("5.Max: \n");
    printf("6.Exit: \n");

    while(1){
        printf("Enter the option you want: \n");
        scanf("%d", &Opt);
        switch (Opt){
            case 1:
            printf("Enter a number into the list: \n");
            scanf("%d", &Val);
            InsertQueue(Val);
            break;

            case 2:
            if(Front == NULL){
                printf("The queue is empty: \n");
            }else{
                DisplayQueue();
                printf("%d inserted ", Val);
            }
            break;

            case 3:
            if(Front==NULL){
                printf("The queue is empty: \n");
            }else{
                Res=DeleteFirst();
                printf("Number deleted is %d ", Res);
            }
            break;

            case 4:
            if(Front==NULL){
                printf("The queue is empty: \n");
            }else{
                Res=Count();
                printf("The number of elements in the queue is %d", Res);
            }
            break;

            case 5:
            if(Front==NULL){
                printf("The queue is empty: \n");
            }else{
                Res=Max();
                printf("The max number is %d", Res);
            }
            break;

            case 6:
            printf("Exit");
            exit(0);

            default:
            printf("Invalid option: \n");

            break;
        }
    }
}

void InitQueue(){
    Front=Rear=NULL;
}

void InsertQueue(int Val){
    CQN *Curr, *Node;

    Node=(CQN *)malloc(sizeof(CQN));

    Node->Data=Val;
    Node->Next=NULL;

    // Case 1: Queue is empty.
    if(Front==NULL){
        Front=Rear=Node;
        Rear->Next=Front;
        return;
    }

    // Case 2: Inserting at the beginning.
    if(Val <= Front->Data){
        Node->Next=Front;
        Front=Node;
        Rear->Next=Front;
        return;
    }

    // Case 3: Inserting in the middle or at the end.
    Curr=Front;

    while(Curr->Next != Front && Curr->Next->Data < Val){
        Curr=Curr->Next;
    }

    Node->Next=Curr->Next;
    Curr->Next=Node;

    // Update Rear if inserted at the end.
    if(Curr==Rear){
        Rear=Node;
    }
}

int DeleteFirst(){
    CQN *Temp;
    int Data;

    // Case 1: Queue is empty.
    if(Front == NULL){
        return -1;
    }

    Temp = Front;
    Data = Temp->Data;

    // Case 2: Queue contains only one node.
    if(Front == Rear){
        Front = Rear = NULL;
        free(Temp);
        return Data;
    }

    // Case 3: Queue contains multiple nodes.
    Front = Front->Next;
    Rear->Next = Front;

    free(Temp);
    return Data;
}

int Count(){
    CQN *Curr;
    int Cnt=0;

    if(Front==NULL){
        return 0;
    }

    Curr=Front;

    do{
        Cnt++;
        Curr=Curr->Next;
    }while(Curr!=Front);

    return Cnt;
}

int Max(){
    CQN *Curr;
    int MaxVal;

    if(Front==NULL){
        return -1;
    }

    Curr=Front;
    MaxVal=Front->Data;

    do{
        if(Curr->Data > MaxVal){
            MaxVal=Curr->Data;
        }

        Curr=Curr->Next;
    }while(Curr!=Front);

    return MaxVal;
}

void DisplayQueue(){
    CQN *Curr;

    if(Front == NULL){
        printf("The queue is empty.\n");
        return;
    }

    Curr = Front;

    printf("Queue elements: ");

    do{
        printf("%d ", Curr->Data);
        Curr = Curr->Next;
    }while(Curr != Front);

    printf("\n");
}

