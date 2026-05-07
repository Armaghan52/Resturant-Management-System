/* M Armaghan Shah
   25P-6551
   CE-2A
   PF Assignment 1
   Question 1
*/
#include<iostream>
using namespace std;
int main()
{
	int units,category;
	double bill,tax=0,tot_bill=0;
	char payment;
	
	cout<<"Enter the units you have consumed: ";
	cin>>units;
	
	cout<<"Enter your category:(1-3) "<<endl;
	cout<<"1. Residential"<<endl;
	cout<<"2. Commercial"<<endl;
	cout<<"3. Industrial"<<endl;
	cin>>category;
	
	cout<<"Late Payment? (y,n) ";
	cin>>payment;
	
	if(category==1)
	{
		if(units==0)
		{
			bill=0;
		}
		else if(units>0&&units<=100)
		{
			bill=15*units;
		}
		else if(units>=101&&units<=300)
		{
			bill=(100*15)+(units-100)*25;
		}
		else
		{
			bill=(100*15)+(200*25)+(units-300)*40;
		}
	}
	else if(category==2)
	{
		if(units==0)
		{
			bill=0;
		}
		else if(units>0&&units<=100)
		{
			bill=15*units;
		}
		else if(units>=101&&units<=300)
		{
			bill=(100*15)+(units-100)*25;
		}
		else
		{
			bill=(100*15)+(200*25)+(units-300)*40;
		}
		
		tax=bill*0.10;
		tot_bill=bill+tax;
	}
	else if(category==3)
	{
		if(units==0)
		{
			bill=0;
		}
		else if(units>0&&units<=100)
		{
			bill=15*units;
		}
		else if(units>=101&&units<=300)
		{
			bill=(100*15)+(units-100)*25;
		}
		else
		{
			bill=(100*15)+(200*25)+(units-300)*40;
		}
		
		tax=bill*0.15;
		tot_bill=bill+tax;
	}
	else
	{
		cout<<"Invalid category entered!";
	}
	
	if(tot_bill>15000)
	{
		tot_bill+=tot_bill*(5.0/100);
	}
	
	if(units%5==0&&units%10==0)
	{
		tot_bill-=750;
	}
	
	if(payment=='y'||payment=='Y')
	{
		tot_bill+=1000;
	}
	else if(payment=='n'||payment=='N')
	{
		cout<<"No late payment";
	}
	
	cout<<"Your total bill is: "<<tot_bill;
	
	return 0;
}

