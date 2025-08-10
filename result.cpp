#include<iostream>
using namespace std;

int main ()
{
	float s1,s2,s3,s4,s5,percentage;
	cout<<"enter the marks you got";
	cin>>s1>>s2>>s3>>s4>>s5;
	percentage=(s1+s2+s3+s4+s5)/5;
	if (percentage < 33)
	cout<<"FAIL";
	else if (percentage < 50)
	cout<<"PASS with 3rd divison";
	else if (percentage < 60)
	cout<<"PASS with 2nd divison";
	else if (percentage < 75)
	cout<<"PASS with 1st divison";
	else 
	cout<<"PASS with distinction";
	return 0;
}
