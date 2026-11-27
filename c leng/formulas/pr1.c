#include<stdio.h>
#include<conio.h>

void main()
{
	//wap to find area of circle.

	
	float pi = 3.14;
	float r;
	
	printf("Enter r :");
	scanf("%f",&r);
	
	float area = pi * r * r;
	
	printf("area = %.2f", area);
}
