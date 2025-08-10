#include<iostream>
#include<cstring>
using namespace std;
int main(){
    int count;
    char str[50];
    gets(str);
    count=0;
    while(str[count]!='\0')
    count++;
    cout<<count;
    return 0;
}