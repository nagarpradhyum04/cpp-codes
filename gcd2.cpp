#include<iostream>
#include<cmath>
using namespace std;
int main()
{
	int n1,n2;
	cout<<"enter the value";
	cin>>n1>>n2;
	
    while(n1!=n2){
    if (n1>n2){
	n1=n1+n2;
	n2=n1-n2;
	n1=n1-n2;}
    n2=(n2-n1);
   }
cout<<"the value of gdc is "<<n2;
return 0;
}
