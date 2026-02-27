#include<iostream>
using namespace std;
class crystalpair{
    private:
    int* cry;
    public:
    crystalpair(int a=0,int b=0){
       cry=new int[2];
       cry[0]=a;
       cry[1]=b;  
    }
    int sum(){
        return cry[0]+cry[1];
    }
    crystalpair(crystalpair &other){
        cry=new int[2];
        cry[0]=other.cry[0];
        cry[1]=other.cry[1];
    }
    void set(int index,int value){
        if(index>=0 && index<2){
          cry[index]=value;
        }
    }
    void display(){
        cout<<"Crystal A power : "<<cry[0]<<endl;
        cout<<"Crystal B power : "<<cry[1]<<endl;
        cout<<"Total power : "<<sum()<<endl;
    }
    ~crystalpair(){
        delete[] cry;
    }
 


};
int main(){
    crystalpair a(10,30);
    cout<<"player 1 : "<<endl;
    a.display();
    crystalpair b=a;
    cout<<"After copy(player 2) : "<<endl;
    b.display();
    a.set(0,100);
    cout<<"After update: ";
    a.display();
}