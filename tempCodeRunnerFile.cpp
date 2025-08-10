#include<iostream>
using namespace std;
class sec{
    private:
    int x;
    public:
    sec(){
        x=10;
    }
    friend void showx(sec b);
};
void showx(sec b){
    cout<<"sec is:"<<b.x<<endl;
}
int main(){
    sec b ;
    showx(b);
    return 0;
}