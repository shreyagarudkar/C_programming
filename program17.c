//Write a program which accept number from user and display its factors in descreasing order

#include<stdio.h>

void FactRev(int iNo)
{
      int i = 0;

    for(i = iNo; i >= 1; i--)
    {
        if(iNo % i == 0)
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

    FactRev(iValue);

    return 0;
}
