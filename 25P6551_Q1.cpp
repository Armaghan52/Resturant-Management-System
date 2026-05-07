#include<iostream>
using namespace std;

const int SEC=3;
const int STU=8;

int calculateTotal(int q,int a,int f);
char assignGrade(int total);
float calculateAverage(int arr[],int size);
int findTopStudent(int arr[],int size);

int main()
{
    int totals[STU];
    char grades[STU];

    for(int s=0;s<SEC;s++)
    {
        cout<<"Section "<<s+1<<endl;

        int weakCount=0;

        for(int i=0;i<STU;i++)
        {
            int q,a,f;
            cin>>q>>a>>f;

            totals[i]=calculateTotal(q, a, f);
            grades[i]=assignGrade(totals[i]);

            cout<<"( Total = "<<totals[i]<<" , Grade "<<grades[i]<<" )"<< endl;

            if(totals[i] < 40)
            {
                weakCount++;

                if(weakCount==2)
                {
                    cout<<"Weak Section Performance Detected"<<endl;
                }
            }
            else
            {
                weakCount=0;
            }
        }

        float avg=calculateAverage(totals,STU);
        int top=findTopStudent(totals,STU);

        cout<<"Average : "<<avg<<endl;
        cout<<"Top Student Index : "<<top<<endl;

        if(avg>75)
        {
            cout<<"Section Performance : High"<<endl;
        }

        cout<<endl;
    }

    return 0;
}

int calculateTotal(int q,int a,int f)
{
    int t=q+a+f;
    return t;
}

char assignGrade(int total)
{
    char g;

    if(total>=85)
    {
    	g='A';
	}
    else if(total>= 70) 
	{
		g = 'B';
	}
    else if(total >= 50)
	{
		g = 'C';
	} 
    else if(total >= 40) 
	{
		g = 'D';
	}
    else
	{
    	g = 'F';

	} 
    return g;
}

float calculateAverage(int arr[],int size)
{
    int sum=0;

    for(int i=0;i<size;i++)
    {
        sum += arr[i];
    }

    float avg = (float)sum / size;
    return avg;
}

int findTopStudent(int arr[], int size)
{
    int max=arr[0];
    int index=0;

    for(int i=1;i<size;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
            index=i;
        }
    }

    return index;
}