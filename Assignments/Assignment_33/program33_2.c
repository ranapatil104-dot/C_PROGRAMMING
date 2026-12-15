/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display()
//  Input         : int
//  Output        : void
//  Description   : Display specific pattern using recursion
//  Date          : 15/12/2026
//  Author        : Ranaranjit mahesh patil
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


void Display(int iNo)
{
    static int iCnt = 1;

    if(iCnt <= iNo)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display(iNo);
    }
    
}

int main()
{
    int iValue = 0;

    printf("Enter the number:\n");
    scanf("%d",&iValue);

    Display(iValue);    

    return EXIT_SUCCESS;
}