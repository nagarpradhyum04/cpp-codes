#include<iostream>
using namespace std;

int main()
{
	int a,b,c,d,e,f,g,h,i,j,k,l,m,n,o,p,q,r,s,t;
	cout<<"enter the amount";
	cin>>a;
	b=a/2000;
	c=a%2000;
	d=c/500;
	e=c%500;
	f=e/200;
	g=e%200;
	h=g/100;
	i=g%100;
	j=i/50;
	k=i%50;
	l=k/20;
	m=k%20;
	n=m/10;
	o=m%10;
	p=o/5;
	q=o%5;
	r=q/2;
	s=q%2;
	t=s/1;
	cout<<"the no. of notes/coin are"<<b+d+f+h+j+l+n+p+r+t<<endl<<"2000="<<b<<endl<<"500="<<d<<endl<<"200="<<f<<endl<<"100="<<h<<endl<<"50="<<j<<endl<<"20="<<l<<endl<<"10="<<n<<endl<<"5="<<p<<endl<<"2="<<r<<endl<<"1="<<t;
	return 0;
}
