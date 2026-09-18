#include<stdio.h>
void main()
{
	int num1,num2;
	int sum,difference,product,quotient,remainder;
	
	printf("enter first number:");
	scanf("%d",&num1);
	printf("enter second number:");
	scanf("%d",&num2);
	sum=num1+num2;
	difference=num1-num2;
	product=num1*num2;
	quotient=num1/num2;
	remainder=num1%num2;
	printf("\nAddition=%d",sum);
	printf("\nSubtration=%d",difference);
	printf("\nmultiplication=%d",product);
	printf("\nDivision=%d",quotient);
	printf("\nModulus=%d",remainder);
	return 0;
}