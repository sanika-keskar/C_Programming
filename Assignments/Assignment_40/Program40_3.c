#include<stdio.h>
#include<stdlib.h>

int CountWhite(char FName[])
{
    FILE *fptr = NULL;
    char Data = '\0';
    int iCount = 0;

    fptr = fopen(FName,"r");

    if(fptr == NULL)
    {
        printf("Unable to open file\n");
        return -1;
    }

    while((Data = fgetc(fptr)) != EOF)
    {
        if(Data == ' ')
        {
            iCount++;
        }
    }

    fclose(fptr);

    return iCount;
}

int main()
{
    char FileName[30];
    int iRet = 0;

    printf("Enter file name : ");
    scanf("%29s",FileName);

    iRet = CountWhite(FileName);

    if(iRet != -1)
    {
        printf("Number of white spaces are %d\n",iRet);
    }

    return 0;
}