#include<iostream>
using namespace std;

int power(int base,int exponent=2)
{
	int i,result=1;
	for(i=1;i<=exponent;i++)
	{
		result=result*base;
	}
	
	return result;
}

int main()
{
	int Result;
	
	Result=power(3,4);
	cout<<Result<<endl;
	
	Result=power(5);
	cout<<Result<<endl;
	
	Result=power(2,10);
	cout<<Result<<endl;
}