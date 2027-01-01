#include<stdio.h>
#include<stdlib.h>

int CountChar(char FName[], char Ch)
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
        if(Data == Ch)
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
    char cValue = '\0';

    printf("Enter file name : ");
    scanf("%29s",FileName);

    printf("Enter the character : ");
    scanf(" %c",&cValue);

    iRet = CountChar(FileName,cValue);

    if(iRet != -1)
    {
        printf("Frequency of %c is %d\n",cValue,iRet);
    }

    return 0;
}