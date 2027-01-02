#include "header.h"         //  why header is in double quote


///////////////////////////////////////////////////////////////////////////////////////////////////
//
// Entry Point of the Application 
//
///////////////////////////////////////////////////////////////////////////////////////////////////

int main()
{
    int iValue1 = 0, iValue2 = 0, iResult = 0;

    printf("Enter First No : \n");
    if(scanf("%d",&iValue1) != 1)
    {
        fprintf(stderr,"Unable to proceed as Input is Invalid \n");

        return EXIT_FAILURE;
    }

    printf("Input is valid\n");                                        
                                                                        // company projects must be divided into 3 files main.c  helper.c header file .h prototype of function  
    printf("Enter Second No : \n");
    if(scanf("%d",&iValue2) != 1)
    {
        fprintf(stderr,"Unable to proceed as Input is Invalid \n");

        return EXIT_FAILURE;
    }

    printf("Input is valid\n");

    iResult = Addition(iValue1, iValue2);             

    printf("Addition is : %d\n",iResult);

    return EXIT_SUCCESS;
}













