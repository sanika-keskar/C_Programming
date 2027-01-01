#include<stdio.h>
#include<stdlib.h>

void DisplayN(char FName[], int iSize)
{
    FILE *fptr = NULL;
    char Data = '\0';
    int iCount = 0;

    fptr = fopen(FName,"r");

    if(fptr == NULL)
    {
        printf("Unable to open file\n");
        return;
    }

    if(iSize < 0)
    {
        printf("Invalid number of characters\n");
        fclose(fptr);
        return;
    }

    while((iCount < iSize) && ((Data = fgetc(fptr)) != EOF))
    {
        printf("%c",Data);

        iCount++;
    }

    fclose(fptr);
}

int main()
{
    char FileName[30];
    int iValue = 0;

    printf("Enter file name : ");
    scanf("%29s",FileName);

    printf("Enter the number of characters : ");
    scanf("%d",&iValue);

    DisplayN(FileName,iValue);

    return 0;
}