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
    static char ch = 'A' ;
    static int iCnt = 0;
    if(iCnt < 6)
    {
        printf("%c\t",ch);
        iCnt++;
        ch++;
        Display();
    }
    
}

int main()
{
    Display();    

    return EXIT_SUCCESS;
}