#include<iostream>
using namespace std;

void print(int arr[],int size)
{
	int i;
	
	for(i=0;i<size;i++)
	{
		cout<<arr[i]<<" ";
	}
}

int main()
{
	int array[5];
	int i;
	
	for(i=0;i<5;i++)
	{
		cin>>array[i];
	}
	
	cout<<endl;
}