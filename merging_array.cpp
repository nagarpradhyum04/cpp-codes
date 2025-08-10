#include<iostream>
using namespace std;
int main(){
    int n,m,i,j,k;
    cout<<"enter the value";
    cin>>n;
    cin>>m;
    int arr1[n];
    int arr2[m];
    int mrg[n+m];
    for(i=0;i<n;i++){
    cout<<"enter array element arr1 ";
    cin>>arr1[i];}
    for(j=0;j<m;j++){
    cout<<"enter array element arr2 ";
    cin>>arr2[j];}
    i=0;
    j=0;
    k=0;
    while(i<n && j<m){ 
        if(arr1[i]<arr2[j]){
        mrg[k]=arr1[i];
        k++;
        i++;
    } else {
        mrg[k]=arr2[j];
        j++;
        k++;
    }  }
      while(i<n){
    mrg[k]=arr1[i];
    i++;
    k++;}
    while(j<m){
    mrg[k]=arr2[j];
    j++;
    k++;}
    for(k=0;k<n+m;k++)
    cout<<mrg[k]<<endl;
    
    return 0;
}