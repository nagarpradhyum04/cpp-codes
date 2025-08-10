#include<iostream>
using namespace std;
int main(){
	int num,odd,gape,i;
	cout<<"enter the value";
	cin>>num>>gape;
	odd=1;
		for(i=1;i<=num;i++){
		if(i%(gape*2)==0){
		cout<<odd<<" ";
		odd=odd+2;}
		else if(i%2==0) {
		cout<<i<<" ";
	}
}
	return 0;
	}








