/*
Testing.c
Program to test autocomplete.

Rg
28/11/26

*/
#include<stdio.h>
#include<stdlib.h>

void InputArray(int A[20], int N);
void PrintArray(int A[20], int N);

int main()
{
    int N, A[20];

    printf("Testing stuff \n");
    printf("Enter the limit: \n");
    scanf("%d", &N);
    printf("Enter the elements in the array: \n");

    InputArray(A, N);

    printf("Print the elements in the array: \n");
    PrintArray(A, N);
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
}

