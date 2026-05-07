#include<iostream>
using namespace std;
int main()
{
	int a=5;
	int *ptr=&a;
	int **ptr2=&ptr;
	
	cout<<"value of a: "<<a<<endl;
	cout<<"value of a through pointer ptr: "<<*ptr<<endl;
	cout<<"original address of a: "<<&a<<endl;
	cout<<"address of a through pointer ptr: "<<ptr<<endl;
	cout<<"original address of the pointer ptr: "<<&ptr<<endl;
	cout<<"address of pointer ptr through ptr2: "<<ptr2<<endl;
	cout<<"address of a through pointer ptr2: "<<*ptr2<<endl;					
	cout<<"value of a through pointer ptr2: "<<**ptr2<<endl;
	
	
}