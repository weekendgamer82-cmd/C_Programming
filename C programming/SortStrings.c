/*-----------------------------------------
DS2.c
Program to perfoem bubble sort on a string.

Raghav
27/11/16
------------------------------------------*/

#include<stdio.h>
#include<stdlib.h>
#include<string.h>

void InputStrings(char *Name[20], int N);
void PrintStrings(char *Name[20], int N);
void BubbleSort(char *Name[20], int N);
void SelectionSort(char *Name[20], int N);

int main()
{
   char *Name[20];
   int N;

    printf("Program to sort strings: \n");
    printf("Enter the number of strings: \n");
    scanf("%d", &N);

    printf("Enter the strings ");
    InputStrings(Name, N);

    printf("The unsorted list of string: \n");
    PrintStrings(Name, N);


    printf("The sorted set of strings: \n");
    SelectionSort(Name, N);
    PrintStrings(Name, N);
}

void InputStrings(char *Name[20], int N)
{
    int i;
    char temp[100];

    for(i=0; i<=N-1; i++){
        scanf("%s", temp);
        Name[i]=malloc((strlen(temp)+1) * sizeof(char));
        strcpy(Name[i], temp);
    }
}

void PrintStrings(char *Name[20], int N)
{
    int i;
    for(i=0; i<=N-1; i++){
        printf("%s \n", Name[i]);
    }
}

void BubbleSort(char *Name[20], int N)
{
    char *temp;

    for(int i=0; i<=N-1; i++){
        for(int j=0; j<N-i-1; j++){
            if(strcmp(Name[j], Name[j+1])>0){
               temp=Name[j];
               Name[j]=Name[j+1];
               Name[j+1]=temp;
            }
        }
    }
}

void SelectionSort(char *Name[20], int N)
{
    char *temp;
    int i, j, min;

    for(i=0; i<N-1; i++){
        min=i;
        for(j=i+1; j<N; j++){
            if (strcmp(Name[min], Name[j])>0){
                min=j;
            }
        }

        temp=Name[i];
        Name[i]=Name[min];
        Name[min]=temp;
    }
}