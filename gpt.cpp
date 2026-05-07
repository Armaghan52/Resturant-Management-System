#include<iostream>
using namespace std;

// GLOBAL STORAGE (IMPORTANT)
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
	
	show_menu();
	cout<<endl;
	
	cout<<"Enter The Food Number You Want: ";
	cin>>number;
	
	if(number>=1&&number<=5)
	{
		cout<<"Enter The Quantity Of Food You Want: ";
		cin>>quantity;
		cout<<endl;
		
		storing_quantity[number-1]+=quantity;
		
		cout<<"Order Placed Successfully!"<<endl;
	}
	else
	{
		cout<<"Sorry There Are No Items On This Number!"<<endl;
	}
	
	return 0;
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
		
		if(option==1)
		{
			cout<<"Welcome To The Resturant!"<<endl;
			cout<<endl;
			
			do
			{
				cout<<"Please Select One Of The Categories: "<<endl;
				cout<<"1. Show Menu"<<endl;
				cout<<"2. Order Food"<<endl;
				cout<<"3. Bill"<<endl;
				cout<<"4. Back"<<endl;
				cin>>user_option;
				cout<<endl;
				
				if(user_option==1)
				{
					show_menu();
				}
				else if(user_option==2)
				{
					place_order();
				}
				else if(user_option==3)
				{
					cout<<"Bill feature not added yet"<<endl;
				}
				
			}while(user_option!=4);
		}
		
	}while(option!=3);
	
	return 0;
}