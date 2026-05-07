#include<iostream>
using namespace std;

int calculator(int a,int b,char option)
{
	int result;
	
	if(option=='+')
	{
		result=a+b;
		cout<<result;
	}
	
	else if(option=='-')
	{
		result=a-b;
		cout<<result;
	}
	
	else if(option=='*')
	{
		result=a*b;
		cout<<result;
	}
	
	else if(option=='/')
	{
		if(b==0)
		{
			cout<<"wrong input"<<endl;
		}
		
		else
		{
			result=a/b;
			cout<<result;
		}
	}
	
	else
	{
		cout<<"wrong choice"<<endl;
		return 0;
	}
	
	return result;
}

int main()
{
	int num1,num2;
	char choice;
	
	cout<<"enter the first number: ";
	cin>>num1;
	
	cout<<"enter the second number: ";
	cin>>num2;
	
	cout<<"enter the choice: ";
	cin>>choice;
	
	calculator(num1,num2,choice);
}