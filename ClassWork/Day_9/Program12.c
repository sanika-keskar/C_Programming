#include<stdio.h>
#include<stdlib.h>

int main()
{ 
    int no = 0;

    printf("Enter No: \n");
    if(scanf("%d",&no) != 1)
    
    {
        fprintf(stderr,"Invalid Input\n");       // to display the error on screen 

        return EXIT_FAILURE;

    }                                         
    printf("Input is valid\n"); 

    return EXIT_SUCCESS;    
}
