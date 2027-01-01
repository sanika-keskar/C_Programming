#include<stdio.h>
#include<stdlib.h>

int main()
{
    char FileName[100];
    long int FileSize = 0;
    FILE *fptr = NULL;

    printf("Enter the File Name : ");
    scanf("%99s",FileName);

    fptr = fopen(FileName,"r");

    if(fptr == NULL)
    {
        printf("Unable to open File\n");
    }
    else
    {
        fseek(fptr,0,SEEK_END);

        FileSize = ftell(fptr);

        printf("File size is : %ld bytes\n");

        fclose(fptr);
        
    }

    return EXIT_SUCCESS;
}