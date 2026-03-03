#include<stdio.h>

int main()
{
	int a,b,c,largest;
	printf("enter three numbers:");
	scanf("%d, %d, %d",&a,&b,& c);

	largest=a;
	if(b>a)
		largest=b;
	if(c>a)
		largest=c;
	printf("largest=%d",largest);

	return 0;
}
