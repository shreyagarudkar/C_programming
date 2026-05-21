//Write a program which accept N from user and print all odd numbers upto N

#include<stdio.h>

void OddDisplay(int iNo)
{
    int i = 0;

    for(i = 1; i <= iNo; i++)
    {
        if(i % 2 != 0)
        {
            printf("%d\n",i);
        }
    }
}

int main()
{
    int iValue = 0;
    printf("Enter number :\n");
    scanf("%d",&iValue);

    OddDisplay(iValue);

    return 0;
}