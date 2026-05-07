#include<iostream>
using namespace std;

const int SIZE=5;

void transformGrid(char grid[SIZE][SIZE]);
int calculateScore(char grid[SIZE][SIZE]);
void countTypes(char grid[SIZE][SIZE],int &a,int &d,int &s);
int findRowMax(char grid[SIZE][SIZE]);

int main()
{
    char grid1[SIZE][SIZE];
    char grid2[SIZE][SIZE];

    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            cin>>grid1[i][j];
        }
    }

    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            cin>>grid2[i][j];
        }
    }

    transformGrid(grid1);
    int score1=calculateScore(grid1);

    int a1=0,d1=0,s1=0;
    countTypes(grid1,a1,d1,s1);
    int row1=findRowMax(grid1);

    cout<<"Grid1"<<endl;
    cout<<"Score:"<<score1<<endl;
    cout<<"Alphabets:"<<a1<<"Digits:"<<d1<<"Symbols:"<<s1<<endl;
    cout<<"MaxRowIndex:"<<row1<<endl;

    transformGrid(grid2);
    int score2=calculateScore(grid2);

    int a2=0,d2=0,s2=0;
    countTypes(grid2,a2,d2,s2);
    int row2=findRowMax(grid2);

    cout<<"Grid2"<<endl;
    cout<<"Score:"<<score2<<endl;
    cout<<"Alphabets:"<<a2<<"Digits:"<<d2<<"Symbols:"<<s2<<endl;
    cout<<"MaxRowIndex:"<<row2<<endl;

    if(score1>score2)
    {
        cout<<"Grid1 has higher score"<<endl;
    }
    else if(score2>score1)
    {
        cout<<"Grid2 has higher score"<<endl;
    }
    else
    {
        cout<<"Both grids have equal score"<<endl;
    }

    return 0;
}

void transformGrid(char grid[SIZE][SIZE])
{
    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            if(grid[i][j]>='a'&&grid[i][j]<='z')
            {
                grid[i][j]=grid[i][j]-32;
            }
            else if(grid[i][j]>='6'&&grid[i][j]<='9')
            {
                grid[i][j]='*';
            }
        }
    }
}

int calculateScore(char grid[SIZE][SIZE])
{
    int score=0;
    int starCount=0;

    for(int i=0;i<SIZE;i++)
    {
        int rowUpper=0;

        for(int j=0;j<SIZE;j++)
        {
            char c=grid[i][j];

            if(c>='A'&&c<='Z')
            {
                score+=(c-'A'+1);
                rowUpper++;
            }
            else if(c>='0'&&c<='9')
            {
                score+=(c-'0');
            }
            else if(c=='#')
            {
                score+=40;
            }
            else if(c=='*')
            {
                score+=20;
                starCount++;
            }
        }

        if(rowUpper>=3)
        {
            score+=50;
        }
    }

    bool same=true;
    char first=grid[0][0];

    for(int i=1;i<SIZE;i++)
    {
        if(grid[i][i]!=first)
        {
            same=false;
        }
    }

    if(same)
    {
        score+=150;
    }

    if(starCount>5)
    {
        score-=100;
    }

    return score;
}

void countTypes(char grid[SIZE][SIZE],int &a,int &d,int &s)
{
    a=0;
    d=0;
    s=0;

    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            char c=grid[i][j];

            if(c>='A'&&c<='Z')
            {
                a++;
            }
            else if(c>='0'&&c<='9')
            {
                d++;
            }
            else
            {
                s++;
            }
        }
    }
}

int findRowMax(char grid[SIZE][SIZE])
{
    int maxScore=-1;
    int index=0;

    for(int i=0;i<SIZE;i++)
    {
        int rowScore=0;

        for(int j=0;j<SIZE;j++)
        {
            char c=grid[i][j];

            if(c>='A'&&c<='Z')
            {
                rowScore+=(c-'A'+1);
            }
            else if(c>='0'&&c<='9')
            {
                rowScore+=(c-'0');
            }
            else if(c=='#')
            {
                rowScore+=40;
            }
            else if(c=='*')
            {
                rowScore+=20;
            }
        }

        if(rowScore>maxScore)
        {
            maxScore=rowScore;
            index=i;
        }
    }

    return index;
}