#include<stdio.h>
#define pi 3.142
int main()
{
	float r, A;
	printf("Enter radius: ");
	scanf("%f",&r);
	A=pi * r * r;
	printf("Area= %f", A);
	return 0;
}
