/*--------------------------------------------
Practice.c
Program to practice selection and bubble sort.

Raghavendra 
10/12/16
--------------------------------------------*/

#include<stdio.h>
#include<stdlib.h>

void InputArray(int A[20], int N);
void PrintArray(int A[20], int N);
void BubbleSort(int A[20], int N);
void SelectionSort(int A[20], int N);

int main(){
    int A[20], N, Opt;

    printf("Program to practice selection and bubble sort: \n");
    printf("Enter the number of elements: \n");
    scanf("%d", &N);

    printf("Enter the elements into the list: \n");
    InputArray(A, N);

    printf("The unsorted array \n");
    PrintArray(A, N);

    printf("Choose the sorting option 1-Bubble, 2-Selection: \n");
    scanf("%d", &Opt);

    if(Opt==1){
        BubbleSort(A, N);
        printf("The sorted array using bubble sort. \n");
        PrintArray(A, N);
    }else if(Opt==2){
        SelectionSort(A, N);
        printf("The sorted array using selection sort. \n");
        PrintArray(A, N);
    }
}

void InputArray(int A[20], int N)
{
    for(int i=1; i<=N; i++){
        scanf("%d", &A[i]);
    }
}

void PrintArray(int A[20], int N)
{
    for(int i=1; i<=N; i++){
        printf("%d ", A[i]);
    }
    printf("\n");

}

void BubbleSort(int A[20], int N)
{
    int i, j, temp;
    for(i=1; i<=N; i++){
        for(j=1; j<=N-i; j++){
            if(A[j]>A[j+1]){
                temp=A[j];
                A[j]=A[j+1];
                A[j+1]=temp;
            }
        }
    }
}

void SelectionSort(int A[20], int N)
{
    int i, j, temp, min;
    for(i=1; i<=N-1; i++){
        min=i;
        for(j=i+1; j<=N; j++){
            if (A[j] < A[min]){
                min=j;
            }
        }
    temp=A[i];
    A[i]=A[min];
    A[min]=temp;
    }
}