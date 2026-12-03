#include <stdio.h>

int main() {
   int arr[5][5],i,j,N;
	scanf("%d",&N);
    for(i=0 ; i<N ; i++)
	{
	for(j=0 ; j<N ; j++)
		{scanf("%d",&arr[i][j]);
	}
	}
	for(i=0 ; i<N ; i++)
	{
	for(j=0 ; j<N ; j++)
		{
	printf("%d ",arr[j][i]);
	}{printf("\n");}
	}
    
    
    
	return 0;
}
