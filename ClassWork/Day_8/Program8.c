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

///////////////////////////////////////////////////////////////////////////////////////////////////
// 
//  Function Name  :    Addition
//  Input          :    Integer , Integer
//  Output         :    Integer
//  Description    :    Performs Addition
//  Date           :    04/10/2026
//  Author         :    Keskar Sanika Subhash
//

///////////////////////////////////////////////////////////////////////////////////////////////////

int Addition(int iNo1, int iNo2)
{
    int iAns = 0;

    iAns = iNo1 + iNo2;        // Business Logic 


    return iAns;
}

///////////////////////////////////////////////////////////////////////////////////////////////////
//
// Entry Point of the Application 
//
///////////////////////////////////////////////////////////////////////////////////////////////////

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


///////////////////////////////////////////////////////////////////////////////////////////////////
// Step 5: Test the Program
//
//    Tested test cases
// 
//-------------------------------------------------------------------------   
//    Input1             Input2             Output 
//------------------------------------------------------------------------
//      10                  11                 21
//      11                  0                  11
//       0                  11                 11
//      20                  -9                 11
//      -9                  20                 11
//     -20                 -11                -31





// function madhy asnare local variable are auto storage and using global variable use is bad programming practice 


// in inter







