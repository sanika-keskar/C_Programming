/*
    Step1: understand the problem statement
    Step2: write the Algorithm
    Step3: Decide the Programming Language
    Step4: Write the Program
    Step5: Test the Program
*/

///////////////////////////////////////////////////////////////////////////////////////////////////
//
//  Step 1: understand the problem statement            
//          User is going to enter any 2 integers and we have to perform Adddition
///////////////////////////////////////////////////////////////////////////////////////////////////

///////////////////////////////////////////////////////////////////////////////////////////////////
//   Step 2: Write the Algorithm
/*
        START
            Accept first no as no1
            Accept first no as no2
            Create the variable as Ans to store the result
            Perform the Addition and Store into Ana
            Display the result from Ans
        END
*/        
///////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////
//     Step 3: Decide the Programming Language
//             we select the C programming
///////////////////////////////////////////////////////////////////////////////////////////////////
///////////////////////////////////////////////////////////////////////////////////////////////////
//     Step4: Write the Program
///////////////////////////////////////////////////////////////////////////////////////////////////


#include<stdio.h>

int Addition(int iNo1, int iNo2)
{
    int iAns = 0;

    iAns = iNo1 + iNo2;        // Business Logic 


    return iAns;
}


int main()
{
    int iValue1 = 0, iValue2 = 0, iResult = 0;

    printf("Enter First No : \n");
    scanf("%d",&iValue1);

    printf("Enter Second No : \n");
    scanf("%d",&iValue2);

    iResult = Addition(iValue1, iValue2);             

    printf("Addition is : %d\n",iResult);

    return 0;
}



// logic should br witten inside helper function not in main function 
// printing not allowed inside function like scanf printf
// function->c,c++ = method->java = API = python = procedure->Assembly
// Dynamic link library file (DLL)-> windows
// linux and macos sathi konti file 
// if the function not give anything as return then return type is void 
//  if the function  give as return value then return type is thats dataype
// function name should be valid and meaningful
// function does nor take any input output they gets parameter and it does not print any thing but it gives the return value
// function should be automatic in nature 1 kam karnar function
// input validation 








//our business logic should be reusable if we write it in main it is not reusable




