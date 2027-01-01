#include<stdio.h>
#include<stdlib.h>

int main()
{

    char FileName[100];
    FILE *fptr = NULL;

    printf("Enter the File Name :");
    scanf("%99s",FileName);

    fptr = fopen(FileName,"w");

    if(fptr == NULL)
    {
        printf("Unable to Create File\n");
    }
    else
    {
        printf("File Opens Successfully\n");

        fclose(fptr);
    }

    return EXIT_SUCCESS;
}