#include<iostream>
using namespace std;
int main(){
	int num,odd,gape,i;
	cout<<"enter the value";
	cin>>num>>gape;
	odd=1;
		for(i=2;i<=num;i=i+2){
		if(i%2*gape==0){
		cout<<odd<<" ";
		odd=odd+2;}
		else
		cout<<i<<" ";
	}
	return 0;
	}
	//fails when gape is 2
