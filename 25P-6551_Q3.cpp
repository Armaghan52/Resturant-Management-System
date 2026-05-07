/* M Armaghan Shah
   25P-6551
   CE-2A
   PF Assignment 1
   Question 3
*/
#include<iostream>
using namespace std;
int main()
{
    int region,day,inc;
    int type,sev,resp,people;

    double score=0;
    double region_total=0;
    double national_total=0;

    double r1=0,r2=0,r3=0;

    int prev_sev=0;
    int cons_inc_sev=0;

    for(region=1;region<=3;region++)
    {
        region_total=0;

        cout<<"\nRegion "<<region<<endl;

        for(day=1;day<=4;day++)
        {
            cout<<"\nDay "<<day<<endl;
            cout<<"Enter number of incidents: ";
            cin>>inc;

            int sev7_count=0;
            prev_sev=0;
            cons_inc_sev=0;

            for(int i=1;i<=inc;i++)
            {
                cout<<"Enter disaster type (1-Fire,2-Flood,3-Earthquake,4-Cyber): ";
                cin>>type;

                cout<<"Enter severity (1-10): ";
                cin>>sev;

                cout<<"Enter response time (minutes): ";
                cin>>resp;

                cout<<"Enter affected people: ";
                cin>>people;

                if(type==1)
                {
                	score=sev*100;
				}
                    
                else if(type==2)
                {
                	score=sev*150;
				}
                    
                else if(type==3)
                {
                	score=sev*300;
				}
                    
                else if(type==4)
                {
                	score=sev*200;
				}
                else
                {
                	score=0;
				}
                    

                if(sev>=8&&resp>45)
                {
                	score+=700;
				}
                
                if(people>2000)
                {
                	score+=score*0.25;
				}
                
                if(sev>=7)
                {
                	sev7_count++;
				}
                
                if(sev>prev_sev)
                {
                	cons_inc_sev++;
				}
				
                else
                {
                	cons_inc_sev=1;
				}

                if(cons_inc_sev==3)
                {
                	
                	score+=1000;
				}
                prev_sev=sev;
                region_total+=score;
            }
            
            if(sev7_count>=3)
            {
            	region_total+=1500;
			}
        }

        if(region == 1)
        {
        	r1=region_total;
		}
        else if(region==2)
        {
        	r2=region_total;
		}
        else
        {
        	r3=region_total;
		}
        
        national_total+=region_total;

        cout<<"\nRegion "<<region<<" Total Score: "<<region_total<<endl;

        if(region_total > 40000)
        {
        	cout<<"Status: Critical"<<endl;
		}   
        else if(region_total < 10000)
		{
			cout<<"Status: Stable"<<endl;
		}
        else
        {
        	cout<<"Status: Moderate"<<endl;
		}
            
    }

    double high=r1;
    int high_reg=1;

    if(r2>high)
    {
        high=r2;
        high_reg=2;
    }
    
    if(r3>high)
    {
        high=r3;
        high_reg=3;
    }

    double low=r1;
    int low_reg=1;

    if(r2<low)
    {
        low=r2;
        low_reg=2;
    }
    
    if(r3<low)
    {
        low=r3;
        low_reg=3;
    }

    cout<<"\nHighest Impact Region: Region "<<high_reg<<endl;
    cout<<"Lowest Impact Region: Region "<<low_reg<<endl;

    cout<<"\nNational Total Score: "<<national_total<<endl;

    
    if(national_total > 100000)
    {
    	cout<<"Emergency Status: NATIONAL EMERGENCY DECLARED"<<endl;
	}
      
    else
	{
		cout<<"Emergency Status: Normal Monitoring"<<endl;
	}
    
    return 0;
}