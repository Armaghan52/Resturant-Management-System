#include<iostream>
using namespace std;
int main()
{
	char a[50]="hello ";
	char b[50]="armaghan";
	
	int i;
	int length;
	for(i=0;a[i]!='\0';i++)
	{
		length++;             
	}
	
	int j;
	for(j=0;b[j]!='\0';j++,i++)
	{
		a[i]=b[j];
	}
	
	a[i]!='\0';
	
	cout<<"ARRAYS AFTER APPNDING IS: "<<a<<endl;
	return 0;
}