#include<iostream>
using namespace std;
int main()
{
	int array[2][3];
	int row_sum=0;
	int i,j;
	
	int (*ptr)[3]=array;
	
	for(i=0;i<2;i++)
	{
		for(j=0;j<3;j++)
		{
			cin>>*(ptr[i]+j);
		}
	}
	cout<<endl;
	
	for(i=0;i<2;i++)
	{
		row_sum=0;
		for(j=0;j<3;j++)
		{
			row_sum+=*(ptr[i]+j);
		}
		cout<<"row sum "<<i+1<<":"<<row_sum<<endl;
	}
	return 0;
}