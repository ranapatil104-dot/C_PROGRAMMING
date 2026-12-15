/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display()
//  Output        : void
//  Description   : Display specific pattern using recursion
//  Date          : 15/12/2026
//  Author        : Ranaranjit mahesh patil
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>


void Display()
{
    static int iCnt = 1;
    
    if(iCnt < 5)
    {
        printf("%d\t",iCnt);
        iCnt++;
        Display();
    }
    
}

int main()
{
    Display();    

    return EXIT_SUCCESS;
}