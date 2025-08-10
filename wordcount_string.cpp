#include<iostream>
using namespace std;
int main(){
    int count,wrd;
    char str[100];
    gets(str);
    count=0;
    wrd=1;
    if(str[0]!=' '){
    while(str[count]!='\0'){
    count++;
       if(str[count-1]==' ' && str[count-1]!=str[count])
       wrd++;}
    cout<<wrd;}
    else if(str[0]==' '){
    while(str[count]!='\0'){
    count++;
       if(str[count]==' ' && str[count]!=str[count+10])
       wrd++;}
    cout<<wrd-1;}
    return 0;
}