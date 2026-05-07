#include<iostream>
using namespace std;
int sum_array(int arr[],int size)
{
	int i,sum=0;
	
	for(i=0;i<size;i++)
	{
		sum+=arr[i];
	}
	
	return sum;
}

int main()
{
	int arr[5]={4,6,8,9,2};
	int result=0;
	
	result=sum_array(arr,5);
	cout<<"sum is: "<<result;
}