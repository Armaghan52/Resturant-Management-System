#include<iostream>
using namespace std;
int main()
{
	int i,j,num;
	
	cout<<"Enter A Number: ";
	cin>>num;
	
	if(num%2!=0)
	{
		for(i=num;i>=1;i--)
		{
			for(j=1;j<=i;j++)
			{
				cout<<" "<<j;
			}
			cout<<endl;
		}
	}
	
	else
	{
		cout<<"Odd Number Needed";
	}
	
	return 0;
}