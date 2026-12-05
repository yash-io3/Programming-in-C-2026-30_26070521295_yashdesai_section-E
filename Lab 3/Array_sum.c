#include <stdio.h>
int main()
{
	int i, N, arr[100], sum_positive=0, sum_negative=0;
	scanf("%d", &N);
	for(i=0;i<N;i++)
		{
			scanf("%d", &arr[i]);
			if(arr[i]>0)
			{
				sum_positive = sum_positive + arr[i];
			}
			else if(arr[i] < 0){
				sum_negative = sum_negative + arr[i];
			}
		}
	printf("%d\n", sum_positive);
	printf("%d\n", sum_negative);
	return 0;

}
