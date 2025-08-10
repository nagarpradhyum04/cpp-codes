#include<iostream>
using namespace std;
int main(){
    char str[50];
    int count,spc;
    gets(str);
    count=0;
    spc=0;
    while(str[count]!='\0'){
        if(str[count]==' ')
        spc++;
        count++;
    }
    cout<<spc;
    return 0;
}