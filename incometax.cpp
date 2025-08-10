#include<iostream>
using namespace std ;

int main()
{
	int inc,tax;
	cout<< "enter then value of n"<<endl;
	cin>>inc;
	if (inc<=400000){
		tax=0;
	cout<<"tax is ="<<tax;
	}
	else if (inc<=800000){
	tax=(inc-400000)*0.05;
	cout<<"total tax is"<<"="<<tax;}
	else if (inc<=1200000){
    tax=0+(400000*.5)+(inc-800000*.1);
	cout<<"total tax is"<<"="<<tax;}
	else if (inc<=1600000){
	tax=0+(400000*.05)+(400000*.1)+(inc-1200000)*(0.15);
    cout<<"total tax is"<<"="<<tax;}
    else if (inc<=2000000){
    	tax=0+(400000*.05)+(400000*.1)+(400000*.15)+(inc-1600000)*(0.2);
    	cout<<"the tax is ="<<tax;}
    else if (inc<2400000){
    	tax=0+(400000*.05)+(400000*.1)+(400000*.15)+(400000*0.2)+(inc-2000000*0.25);
    	cout<<"the tax is="<<tax;}	
	return 0;
}
