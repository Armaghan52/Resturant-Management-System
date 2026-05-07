#include<iostream>
using namespace std;

int max(int a,int b,int c)
{
	int largest=0;
	 
	if(a>b&&a>c)
	{
		largest=a;
	}
	
	else if(b>a&&b>c)
	{
		largest=b;
	}
	
	else
	{
		largest=c;
	}
	
	return largest;
}

int main()
{
	int num1,num2,num3;
	int maximum;
	
	cout<<"Enter The three numbers: "<<endl;
	cin>>num1>>num2>>num3;
	
	maximum=max(num1,num2,num3);
	
	cout<<"The maximum number is: "<<maximum;
}