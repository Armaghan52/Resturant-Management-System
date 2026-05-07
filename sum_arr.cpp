#include<iostream>
using namespace std;
int main()
{
	int a[5];
	int b[5];
	int sum[5];
	int i;
	
	for(i=0;i<5;i++)
	{
		cin>>a[i];
	}
	
	for(i=0;i<5;i++)
	{
		cout<<a[i]<<" ";
	}
	
	cout<<endl;
	
	for(i=0;i<5;i++)
	{
		cin>>b[i];
	}
	
	cout<<endl;
	
	for(i=0;i<5;i++)
	{
		cout<<b[i]<<" ";
	}
	
	cout<<endl;
	cout<<endl;
	
	for(i=0;i<5;i++)
	{
		sum[i]=a[i]+b[i];
	}
	
	
	for(i=0;i<5;i++)
	{
		cout<<sum[i]<<" ";
	}
}