#include<stdio.h>
#include<stdlib.h>

int main()
{
    char FileName[100];
    FILE *fptr = NULL;

    printf("Enter the File Name :");
    scanf("%99s",FileName);

    fptr = fopen(FileName,"r");

    if(fptr == NULL)
    {
        printf("Unable to open File\n");
    }
    else
    {
        printf("File Opened Successfully\n");

        fclose(fptr);
    }
    return EXIT_SUCCESS;
}