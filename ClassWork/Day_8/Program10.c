#include<stdio.h>
#include<stdlib.h>




int main()
{
    int ret = 0; 
    int no = 0;

    printf("Enter No: \n");
    ret = scanf("%d",&no);                                          //  scanf also return value ex scanf("Hello") return value of Hello it is 5 that is the length of the hello word

    printf("Return value is: %d\n",ret);


    return EXIT_SUCCESS;    
}
