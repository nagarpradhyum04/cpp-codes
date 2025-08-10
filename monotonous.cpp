#include <iostream>
using namespace std;


int main() 
{
    int N,ld,flag,dig;
    cout<<"enter the value";
    cin>>N;
    ld=N%10;
    N=N/10;
    flag=1;
    while(N!=0)
    {
     dig=N%10;
     N=N/10;
     if(dig<=ld)
     flag=0;
     ld=dig;
    }
    if(flag==1)
        cout<<"Yes";
    else
        cout<<"No";
    return 0;
}
