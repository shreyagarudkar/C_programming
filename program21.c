//Write a program which accept number from user and print that number of $ and * on screen

#include<stdio.h>

void Pattern(int iNo)
{
    int i = 0;
    for(i = 1; i <= iNo; i++)
    {
        if(i % 2 == 0)
        {
            printf("*");
        }
        else
        {
            printf("$");
        }
    }
}

int main()
{
    int iValue = 0;
    printf("Enter number : \n");
    scanf("%d",&iValue);

    Pattern(iValue);

    return 0;
}