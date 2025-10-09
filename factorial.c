/*wap to find the factorial of a number*/
/*wap to find the factorial of a number*/
#include<stdio.h>
int main()
{
	int N,fact;
	printf("enter a natural number:");
	scanf("%d",&fact);
	for(N=1; N>=fact; N=N+1)
	{
		fact=fact*N;
	}
    printf("The factorial of the number is %d\n",fact);

	return 0;
}

