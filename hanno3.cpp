#include <iostream>
using namespace std;

int main()
{
    char str[3]{'a','b','c'};
    int n,sou,dis,nul,temp;
    cin>>n;
    int**tower=new int*[3];
    for (int i=0;i<3;i++)
    {
        tower[i]=new int[n+2];
        tower[i][0]=n+1;
        tower[i][n+1]=n+1;
    }
    for (int i=1;i<n+1;i++) tower[0][i]=i;
    tower[0][0]=1;
    sou=0;
    dis=(n%2)? 1:2;
    nul=(n%2)? 2:1;

    while(tower[2][0]>1)
    {   
        if (tower[sou][tower[sou][0]]<tower[nul][tower[nul][0]])
        {
            tower[nul][0]--;
            tower[nul][tower[nul][0]]=tower[sou][tower[sou][0]];
            tower[sou][0]++;
            cout<<str[sou]<<" -> "<<str[nul]<<endl;
            temp=dis;
            dis=nul;
            nul=temp;

        }
        else if (tower[nul][tower[nul][0]]!=1 || tower[dis][tower[dis][0]]%2)
        {
            tower[sou][0]--;
            tower[sou][tower[sou][0]]=tower[nul][tower[nul][0]];
            tower[nul][0]++;
            cout<<str[nul]<<" -> "<<str[sou]<<endl;
            temp=sou;
            sou=nul;
            nul=dis;
            dis=temp;
        }
        else
        {
            tower[dis][0]--;
            tower[dis][tower[dis][0]]=tower[nul][tower[nul][0]];
            tower[nul][0]++;
            cout<<str[nul]<<" -> "<<str[dis]<<endl;
            temp=sou;
            sou=nul;
            nul=temp;
        }        
    }
    return 0;
}