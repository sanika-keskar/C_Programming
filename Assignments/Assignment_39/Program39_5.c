#include<stdio.h>
#include<stdlib.h>

int main()
{
    char FileName[100];
    char iRet[100];
    FILE *fptr = NULL;

    printf("Enter the Name of the File :");
    scanf("%99s",FileName);

    fptr = fopen(FileName,"a");

    if(fptr == NULL)
    {
        printf("Unable to open the File \n");
    }
    else
    {
        
        fputs(iRet,fptr);

        printf("Data written successfully\n");

        fclose(fptr);
    }

    return EXIT_SUCCESS;
}