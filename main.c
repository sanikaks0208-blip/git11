#include <stdio.h>
#include <stdlib.h>
#include<math.h>

int main()
{
    int iChoice,iOperand1,iOperand2;
    char cOperator;
    for(;;)
    {

    printf("Enter the expression(do not add the spaces in the expression):\n");
    scanf("%d%c%d",&iOperand1,&cOperator,&iOperand2);
    switch(cOperator)
    {
    case'+':
        printf("\nresult=%d",iOperand1+iOperand2);
        break;

    case'-':
        printf("\nresult=%d",iOperand1-iOperand2);
        break;

    case'*':
        printf("\nresult=%d",iOperand1*iOperand2);
        break;

     case'%':
        printf("\nresult=%d",iOperand1%iOperand2);
        break;

     case'/':
        printf("\nresult=%g",(float)iOperand1/iOperand2);
        break;

    }
    printf("\npress 1 to continue and 0 to quit:");
    scanf("%d",&iChoice);
    if(0==iChoice)
    {
        break;
    }
    }
    return 0;
    }

