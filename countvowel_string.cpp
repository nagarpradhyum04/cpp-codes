#include<iostream>
using namespace std;
int main(){
    char str[50];
    int count,vowl;
    gets(str);
    count=0;
    vowl=0;
    while(str[count]!='\0'){
        if(str[count]=='a'||str[count]=='e'||str[count]=='i'||str[count]=='o'||str[count]=='u'){
        vowl++;}
        count++;
    }
    cout<<vowl;
    return 0;
}