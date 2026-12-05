//binary search
#include<stdio.h>
int main()
{
	int n,i,target,low=0,mid,found=0;
	printf("enter the number of elements(sorted):");
	scanf("%d",&n);
	int arr[n];
	int high=n-1;
	printf("enter %d elements:",n);
	for(i=0;i<n;i++){
		scanf("%d", &arr[i]);
	}
	printf("enter the number to be searched:");
	scanf("%d",&target);
	while (low<=high){
		mid=low+(high-low)/2;
		if(arr[mid] == target)
		{
			found=1;
			printf("number %d found at index %d(position %d)\n",target,mid,mid+1);
			break;		
		} else if(arr[mid]<target){
			low=mid+1;
		}else{
			high=mid-1;
		}
	}
	if(!found){
		printf("number %d is not present in the array.\n",target);
	}
	return 0;
}
