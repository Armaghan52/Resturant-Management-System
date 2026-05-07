#include<iostream>
using namespace std;

int sum(int a=10,int b=20)
{
	int c;
	
	c=a+b;
	return c;
}

int main()
{	
	int x,y,z=0;
	z=sum(x,y);
	
	cout<<"sum is: "<<z;
}