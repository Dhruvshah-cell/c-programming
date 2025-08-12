#include <stdio.h>
int main()
{
printf("enter num1");
int num1,num2;
scanf("%d",&num1);
printf("enter num2");
scanf("%d",&num2);
if(num1>num2)
{printf("%d is the largest number.\n",num1);}
else if(num2>num1)
{
printf("%d is the largest number.\n",num2);}
if(num1<num2)
{printf("%d is the smallest number.\n",num1);}
else if(num2<num1)
{
printf("%d is the largest number.\n",num2);}
return 0;
}

