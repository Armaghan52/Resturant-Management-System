#include<iostream>
using namespace std;

double fahrenhite(int celsius)
{
	double F;
	
	F=(9/5)*celsius+32;
	
	cout<<"The temperature in Fahrenhite is: "<<F;
	
	return F;
}

int main()
{
	int c;                                           // celsius temperature
	
	cout<<"enter the temperature in celsius: ";
	cin>>c;
	
	fahrenhite(c);
	
}