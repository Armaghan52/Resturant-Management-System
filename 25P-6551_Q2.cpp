/* M Armaghan Shah
   25P-6551
   CE-2A
   PF Assignment 1
   Question 2
*/
#include<iostream>
using namespace std;
int main()
{
    double bal=500000;   
    double amt,daily_total;
    int days=5;
    int n,type;
    int risk=0;
    int i,j;

    int cons_w=0;    
    int cons_i=0;    

    for(i=1;i<=days;i++)
    {
        cout<<"\nDay "<<i<<endl;
        cout<<"Enter number of transactions: ";
        cin>>n;

        daily_total=0;
        cons_w=0;
        cons_i=0;

        int w_today=0;
        int i_today=0;

        for(j=1;j<=n;j++)
        {
            cout<<"Enter transaction type (1-Deposit, 2-Withdraw, 3-International): ";
            cin>>type;

            cout<<"Enter amount: ";
            cin>>amt;

            daily_total+=amt;

            if(type==1)
            {
                bal+=amt;

                if(cons_w>=2)
                {
                    risk-=20;
                    if(risk<0)
                    {
                    	risk=0;
					} 
                }

                cons_w=0;
                cons_i=0;
            }

            else if(type==2)
            {
                if(amt>(bal*0.5))
                {
                    risk+=30;
                }

                bal-=amt;
                cons_w++;
                cons_i=0;
                w_today++;

                if(cons_w==3)
                {
                    risk+=40;
                }
            }

            else if(type==3)
            {
                bal-=amt;
                cons_i++;
                cons_w=0;
                i_today++;

                if(cons_i==2)
                {
                    risk+=25;
                }
            }
            
            if(bal<0)
            {
                risk+=100;
            }
        }

        if(daily_total>300000)
        {
            risk+=50;
        }

        if(w_today>0&&i_today>0&&daily_total>200000)
        {
            risk+=60;
        }
    }

    cout<<"\nFinal Balance: "<<bal<<endl;
    cout<<"Total Risk Score: "<<risk<<endl;

    if(risk<=50)
    {
        cout<<"Account Status: Safe";
    }
    else if(risk<=120)
    {
        cout<<"Account Status: Medium Risk";
    }
    else
    {
        cout<<"Account Status: High Risk";
    }

    return 0;
}