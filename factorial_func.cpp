#include<iostream>
using namespace std;

int factorial(int a)
{
	int i,result=1;
	
	for(i=1;i<=a;i++)
	{
		result*=i;
	}
	
	return result;
}

int main()
{
	int num,result=1;
	
	cout<<"enter the number: ";
	cin>>num;
	
	result=factorial(num);
	
	cout<<"result is: "<<result;
}