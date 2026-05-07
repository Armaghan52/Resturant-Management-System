#include<iostream>
using namespace std;

int count(int arr[],int size)
{
	int i,count_e=0,count_o=0;
	
	for(i=0;i<size;i++)
	{
		if(arr[i]%2==0)
		{
			count_e++;
		}
		
		else
		{
			count_o++;
		}
	}
	
	cout<<"even count: "<<count_e<<endl;
	cout<<"odd count: "<<count_o<<endl;
	
	return count_e;

}

int main()
{
	int array[10]={12,35,43,22,55,68,8,12,66,74};
	
	count(array,10);

}