#include<stdio.h>
int main()
{int i, n;
int arr[10];
int positivism = 0, negativism = 0;
scanf("%d",&n);

for(i = 0; i < n; i++)
	{scanf("%d",&arr[i]);
	if(arr[i] > 0)
		positivism = positivism + arr[i];
	else
	negativism = negativism + arr[i];
	}
printf("%d\n",positivism);
printf("%d\n",negativism);
}