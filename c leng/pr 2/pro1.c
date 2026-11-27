#include<stdio.h>

void main()
{
	//step 1: grade calculation.
	
	int percentage;
	
	printf("Enter Youre percentage :");
	scanf("%d",&percentage);
	
	(percentage>=91 && percentage>=100 )? printf("youre grade is A")
										(percentage>=81 && percentage>=90)? printf("youre grade is B")
																			(percentage>=71 && percentage>=80)? printf("youre grade is c")
											                            	: printf("youre grade is D") ;
										: printf("youre grade is B") ;
}
