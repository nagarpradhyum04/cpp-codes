#include<iostream>
using namespace std;
int main(){
    int n,i,j,mid,k;
    cout<<"Enter the number";
    cin>>n;

    if (n%2==0)
        n=n+1;
    mid=n/2+1;

        for (i=1;i<=mid;i++) {
        for (j=1;j<=mid-i;j++)
          cout<<" ";
        cout << "*";
        if (i>1) {
            for (k=1;k<=2*(i-1)-1;k++) {
                cout<<" ";
            }
            cout<<"*"; 
        }
        cout<<endl;
    }
    for (i=mid-1;i>=1;i--) {
        for (j=1;j<=mid-i;j++) {
            cout<<" ";
        }
        cout<<"*";
        if(i>1) {
            for (k=1;k<=2*(i-1)-1;k++) {
                cout<<" ";
            }
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}