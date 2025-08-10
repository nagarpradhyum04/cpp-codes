#include <iostream>
using namespace std;

int main ()
{ 
int s1,s2,s3;
cout<<"enter the value of side of triangle";
cin>>s1>>s2>>s3;
if (s1+s2>s3 && s1+s3>s2 && s2+s3>s1)
{
if (s1==s2 && s2==s3)
{
cout<<"the given triangle is equlateral triangle";
} else if (s1==s2 || s2==s3 || s1==s3)
{
cout<<"the given triangle is isoceles triangle";
} else
cout<<"the given triangle is scallen triangle";
} else
{
cout<<"given sides are not of triangle";
}
return 0;
}
