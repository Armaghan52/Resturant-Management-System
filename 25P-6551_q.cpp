#include<iostream>
using namespace std;

void inputData(int*arr,int size)
{
	int i;
	for(i=0;i<size;i++)
	{
		cin>>*(arr+i);
	}
}

int calculateSum(int*arr,int size)
{
	int i,sum=0;
	{
		sum=sum+*(arr+i);
	}
	return sum;
}

int findMax(int*arr,int size)
{
	int i;
	int max=*(arr+0);
	
	for(i=1;i<size;i++)
	{
		if(*(arr+i)>max)
		{
			max=*(arr+i);
		}
	}
	return max;
}

void reverseArray(int*arr,int size)
{
	int i,temp;
	
	for(i=0;i<size/2;i++)
	{
		temp=*(arr+i);
		*(arr+i)=*(arr+size-1-i);
		*(arr+size-1-i)=temp;
	}
}

void swapDatasets(int*&a,int*&b)
{
	int*temp=a;
	a=b;
	b=temp;
}

void display(int*arr,int size)
{
	int i;
	for(i=0;i<size;i++)
	{
		cout<<*(arr+i)<<" ";
	}
	cout<<endl;
}

int main()
{
	int n,i;
	cout<<"Enter number of datasets:";
	cin>>n;

	int**data=new int*[n];
	int*size=new int[n];

	for(i=0;i<n;i++)
	{
		cout<<"Enter size:";
		cin>>size[i];

		data[i]=new int[size[i]];

		cout<<"Enter elements:";
		inputData(data[i],size[i]);
	}

	for(i=0;i<n;i++)
	{
		cout<<"Sum="<<calculateSum(data[i],size[i])<<endl;
		cout<<"Max="<<findMax(data[i],size[i])<<endl;

		reverseArray(data[i],size[i]);

		cout<<"Reversed:";
		display(data[i],size[i]);
	}


	if(n>1)
	{
		swapDatasets(data[0],data[n-1]);
	}

	cout<<"After swapping:"<<endl;

	for(i=0;i<n;i++)
	{
		display(data[i],size[i]);
	}
	
	for(i=0;i<n;i++)
	{
		delete[]data[i];
	}

	delete[]data;
	delete[]size;

	return 0;
}