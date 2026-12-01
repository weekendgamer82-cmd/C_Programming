/*
SortNums.c
Program to sort numbers.

Raghav
1/12/26
*/

#include<stdio.h>
#include<stdlib.h>

void InputArray(int *A[20], int N);
void PrintArray(int *A[20], int N);
void InsertionSort(int *A[20], int N);

int main()
{
    int *A[20];
    int N;

    printf("Program to sort an array using insertion sort: \n");
    printf("Enter the number of elements: \n");
    scanf("%d", &N);

    printf("Enter the numbers : \n");
    InputArray(A, N);

    printf("Unsorted Array: \n");
    PrintArray(A, N);
    InsertionSort(A, N);

    printf("Sorted Array: \n");
    PrintArray(A, N);

    return 0;
}

void InputArray(int *A[20], int N)
{
    for(int i=0; i<N; i++){
        A[i]=malloc(1 * sizeof(int));
        scanf("%d", A[i]);
    }
}

void PrintArray(int *A[20], int N)
{
    for(int i=0; i<N; i++){
        printf("%d ", *A[i]);
    }
    printf("\n");
}

void InsertionSort(int *A[20], int N)
{
    int i, j, key;

    for(i=1; i<N; i++){
        key=*A[i];
        j=i-1;

        while(j>=0 && *A[j]>key){
            *A[j+1]=*A[j];
            j=j-1;
        }
        *A[j+1]=key;
    }

}
