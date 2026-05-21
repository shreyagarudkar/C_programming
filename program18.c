//Write a program which accept from user and display all its non factors

#include<stdio.h>

void NonFact(int iNo)
{
     int i = 0;

    for(i = iNo; i >= 1; i--)
    {
        if(iNo % i != 0)
        {
            printf("%d\n",i);
        }
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    NonFact(iValue);

    return 0;
}
