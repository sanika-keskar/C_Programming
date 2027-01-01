#include<stdio.h>
#include<stdlib.h>

int main()
{
    char FileName[100];
    char iRet = '\0';
    FILE *fptr = NULL;

    printf("Enter the File Name : ");
    scanf("%99s",FileName);

    fptr = fopen(FileName,"r");

    if(fptr == NULL)
    {
        printf("Unable to open file\n");
    }
    else
    {
        printf("Contents of File are : \n");

        while(iRet = fgetc(fptr) != EOF)
        {
            printf("%c",iRet);
        }

        fclose(fptr);
    }
    return EXIT_SUCCESS;
}