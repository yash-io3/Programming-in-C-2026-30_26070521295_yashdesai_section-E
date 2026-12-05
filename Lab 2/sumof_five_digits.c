#include<stdio.h>
int main ()
{
	int num, sum;
	
	scanf("%d", &num );
	sum=0;
	if(!((num>=10000) && (num<=99999)))
	{printf("Invalid input\n");}
	else{
		while(num>0)
			{
				sum=sum+num%10;
				num=num/10;
			}
		printf("%d",sum);
	}
	return 0;
}