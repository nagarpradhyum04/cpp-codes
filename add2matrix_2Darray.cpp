#include<iostream>
using namespace std;
int main(){
    int r,c,i,j;
    cout<<"enter the value of row annd coloumn";
    cin>>r>>c;
    int arr2[r][c];
    int arr1[r][c];
    int add[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
        cout<<"enter the value arr1";
        cin>>arr1[i][j];}
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
        cout<<"enter the value arr2";
        cin>>arr2[i][j];}
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++)
        add[i][j]=arr1[i][j]+arr2[i][j];
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
        cout<<add[i][j]<<" ";}
        cout<<endl;
    }
    return 0;
}