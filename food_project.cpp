#include<iostream>
using namespace std;

int storing_quantity[5]={0,0,0,0,0};

void show_menu()
{
	string menu[5]={"1.Burger","2.Pizza","3.Pasta","4.Shawarma","5.Fries"};
	int price[5]={650,2800,1100,400,200};
	int i;
	
	for(i=0;i<5;i++)
	{
		cout<<menu[i]<<" ";
	}
	
	cout<<endl;
	
	for(i=0;i<5;i++)
	{
		cout<<"Rs:"<<price[i]<<" ";
	}
	
	cout<<endl;
}

int place_order()
{
	int number,quantity;
	char order_again;
	
  do
  {	
	show_menu();        
	cout<<endl;
	
	cout<<"Enter The Food Number You Want: "<<endl;
	cin>>number;
	
	if(number>=0&&number<=5)
	{
		cout<<"Enter The Quantity Of Food You Want: "<<endl;
		cin>>quantity;
		storing_quantity[number-1]+=quantity;
		cout<<"Your Order Has Been Placed Succeessfully!"<<endl;
	}      
	else
	{
		cout<<"Sorry There Are No Items On This Number! "<<endl;
	}
	
	cout<<"Do You Need To Order Any Thing Else?  (y/n)";
	cin>>order_again;
	
   }
    while(order_again=='y'||order_again=='Y'); 
	return 0;
}

void place_bill()
{
	int price[5]={650,2800,1100,400,200};
	int i,total=0;
	
	for(i=0;i<5;i++)
	{
		if(storing_quantity[i]>0)
		{
			total+=storing_quantity[i]*price[i];
		}
		
		else
		{
			cout<<"You Have Not Ordered Any Food Item"<<endl;
		}
	}
	
	cout<<"Your Total Bill Is: RS "<<total<<endl;
}
int main()
{
	int option,user_option;
	
	cout<<"     RESTURANT MANAGEMENT SYSTEM     "<<endl;
	cout<<endl;
	
	do
	{
		cout<<"Please Enter Any One Of The Option: "<<endl;
		cout<<"1. User"<<endl;
		cout<<"2. Admin"<<endl;
		cout<<"3. Exit"<<endl;
		cin>>option;
		cout<<endl;
		
		if(!(cin>>option))
    	{
	    	cin.clear();
		    cin.ignore(1000,'\n');
		    cout<<"Invalid Input! Try again."<<endl;
		    continue;
	    }

		if(option==1)
		{
			do
			{
				cout<<"Please Select Any One Of The Catogeries"<<endl;
				cout<<"1. Show Menu"<<endl;
				cout<<"2. Place Order"<<endl;
				cout<<"3. Bill"<<endl;
				cout<<"4. Back"<<endl;
				cin>>user_option;
				cout<<endl;
				
				if(user_option==1)
				{
					show_menu();
					cout<<endl;
				}
				
				else if(user_option==2)
				{
					place_order();
					cout<<endl;
			    }
			    
			    else if(user_option==3)
			    {
			    	place_bill();
				}
			}
			while(user_option!=4);	
		}
		else if(option==2)
		{
			do
			{
				
			}
		}
	}
	while(option!=3);
 
	
	return 0;
}