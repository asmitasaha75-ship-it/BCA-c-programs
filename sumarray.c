//w.c.p to find the sum of even indexed and odd indexed elements separately.
#include<stdio.h>
int main()
{
	int n,i;
	printf("enter the number of elements:");
	scanf("%d",&n);
	int a[n];
	int evensum=0,oddsum=0;
	printf("enter %d elements:",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		if(i%2==0){  // it is the conditon of even so in output we should write even number first then odd then even 
			evensum=evensum+a[i];
		}
	    else{
			oddsum=oddsum+a[i];
	}
	}
	printf("sum of even elemnts %d\n:",evensum);
	printf("sum of odd elemnts %d\n:",oddsum);
return 0;
}
