#include<stdio.h>
#include<stdlib.h>

int CountCapital(char FName[])
    {
        FILE *fptr = NULL;
        char Data = '\0';
        int iCount = 0;

        fptr = fopen(FName,"r");       // Open File in read Mode

        if(fptr == NULL)
        {
            printf("Unable to open File\n");
            return -1;
        }
    
        while((Data = fgetc(fptr)) != EOF)    //Read the data and Count capital characters
        {
            if((Data >= 'A') && (Data <= 'Z'))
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

    printf("Enter File Name :");
    scanf("%29s",FileName);

    iRet = CountCapital(FileName);

    if(iRet != -1)
    {
        printf("Number of Capital Characters are %d\n",iRet);
    }

    return EXIT_SUCCESS;
}