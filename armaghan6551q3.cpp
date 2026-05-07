#include<iostream>
using namespace std;
int main()
{
	int num,sum=0;
	
	cout<<"Enter A Number: ";
	cin>>num;
	
	while(num>0)
	{
		sum=sum+num%10;
		num=num/10;
	}
	
	cout<<"The Sum Of Digits is: "<<sum;
	
	return 0;
}