#include<iostream>
using namespace std;

float avg(int a,int b,int c)
{
	int Avg=0;
	
	Avg=(a+b+c)/3.0;
	cout<<"The average of three numbers is: "<<Avg;
	
	return Avg;
}

int main()
{
	int num1,num2,num3;
	
	cout<<"Enter the three numbers: "<<endl;
	cin>>num1>>num2>>num3;
	
	avg(num1,num2,num3);
}