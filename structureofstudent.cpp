#include<iostream>
#include<cstdlib>
using namespace std;
struct student {
    char name[50];
    char rollno[10];
    int s1,s2,s3,s4,s5,total;
    float percentage;
};
int main (){
    struct student stud[50];
    int i,n,top;
    cout<<"enter the n";
    cin>>n;
    for(i=0;i<n;i++){
        cout<<"enter the name of "<<i+1<<" student";
        fflush(stdin);
        gets(stud[i].name);
        cout<<"enter  the rollno of "<<i+1<<" student";
        cin>>stud[i].rollno;
        cout<<"enter the s1 of "<<i+1<<" student";
        cin>>stud[i].s1;
        cout<<"enter the s2 of "<<i+1<<" student";
        cin>>stud[i].s2;
        cout<<"enter the s3 of "<<i+1<<" student";
        cin>>stud[i].s3;
        cout<<"enter the s4 of "<<i+1<<" student";
        cin>>stud[i].s4;
        cout<<"enter the s5 of "<<i+1<<" student";
        cin>>stud[i].s5;
        stud[i].total=(stud[i].s1+stud[i].s2+stud[i].s3+stud[i].s4+stud[i].s5);
        stud[i].percentage=(500-stud[i].total)/5;
    }
    top=0;
    for(i=0;i<n;i++){
    if(stud[i].total>stud[top].total)
    top=i;}
    cout<<"toper is "<<stud[top].name<<endl<<"rollno is"<<stud[top].rollno<<endl;
    cout<<"percentage is"<<stud[top].percentage;
    return 0;
}