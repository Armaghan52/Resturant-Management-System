#include<iostream>
using namespace std;
void checking(int a)
{
	if(a%2==0)
	{
		cout<<"even number";
	}
	else
	{
		cout<<"odd number";
	}
}

int main()
{
	int num;
	
	cout<<"enter the number: ";
	cin>>num;
	
	checking(num);
	
}