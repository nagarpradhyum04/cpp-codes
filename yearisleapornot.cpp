#include<iostream>
using namespace std;

int main ()
{
	int yyyy;
	cout<<"enter the year";
	cin>>yyyy;
	if (yyyy%100==0 && yyyy%400==0 )
	cout<<"the value if a leap year"<<endl;
	if (yyyy%100!=0 && yyyy%4==0)
	cout<<"the value is a leap year"<<endl;
	else if (yyyy%4!=0 && yyyy%400!=0)
	cout<<"and is not a leap year";
	return 0; 
}
