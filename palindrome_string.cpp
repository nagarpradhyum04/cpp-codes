#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int i,j,count,flag;
    char str[50];
    gets(str);
    count=0;
    flag=1;
    while(str[count]!='\0')
    count++;
    i=0;
    j=count-1;
    while(i<j){
        if(str[i]!=str[j]){
        flag=0;}
        i++;
        j--;
    }
    if(flag==1)
    cout<<"string is palindrome";
    else 
    cout<<"not a palindrome";
    return 0;
}