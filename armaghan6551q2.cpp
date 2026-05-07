#include<iostream>
using namespace std;
int main()
{
	float prev_read,curr_read;
	float tot_units;
	float elec_bill;
	
	cout<<"Enter Your Previous Meter Reading: ";
	cin>>prev_read;
	
	cout<<"Enter Your Current Meter Reading: ";
	cin>>curr_read;
	
	cout<<endl;
	
	tot_units=curr_read-prev_read;
	
	cout<<"Your Total Units Consumed Are: "<<tot_units<<endl;
	
	if(tot_units>=1&&tot_units<=100)
	{
		elec_bill=0.50*tot_units;
		cout<<"Your Electricity Bill Is: "<<elec_bill;
	}
	
	else if(tot_units>=101&&tot_units<=200)
	{
		elec_bill=50+(tot_units-100)*1;
	}
	
	else if(tot_units>=201&&tot_units<=300)
	{
		elec_bill=150+(tot_units-200)*1.50;
		cout<<"Your Electricity Bill Is: "<<elec_bill;
	}
	
	else
	{
		elec_bill=300+(tot_units-300)*2;
		cout<<"Your Electricity Bill Is: "<<elec_bill;
	}
	
	return 0;
}