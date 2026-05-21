//Write a program which accept number from user and return summation of all its non factors

#include<stdio.h>

int SumNonFact(int iNo)
{
    int i = 0;
    int iSum = 0;
/*
    iSum = iSum + i;       

    for(i = iNo; i >= 1; i--)
    {
        if(iNo % i!= 0)
        {
            return iSum;
        }
        
    }
*/

}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    iRet = SumNonFact(iValue);

    printf("%d",iRet);

    return 0;

}
