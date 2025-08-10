 #include<iostream>
 using namespace std;
 class grand {
  public:
  void proprty (){
    cout<<"this is an parent class"<<endl;
  }
};
class father:public grand {
  public:
  void show (){
  cout<<"this is an dervied class"<<endl;
}
};
class fatherbrother:public grand{
  public:
  void display (){
    cout<<"this is an dervies class"<<endl;
  }
};
class son1:pulic father {
  public:
  void child1 (){
    cout<<"dervieds dervied class"<<endl;
    }
    };
    class son2:public fatherbrother{
      public:
      void child2(){
        cout<<"dervieds dervied class2"<<endl;
      }
    }
int main(){
  son2 obj;
  obj.proprty();
  obj.display();
  return 0;
}