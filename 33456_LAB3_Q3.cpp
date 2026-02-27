#include<iostream>
using namespace std;
class bank{
    private:
    int account_no;
    int account_balance;
    int secuirity_code;
    public:
void iandd(int a,int b,int c){
    account_no=a;
    account_balance=b;
    secuirity_code=c;
    cout<<"Account number : "<<account_no<<endl;
    cout<<"Account Balance : "<<account_balance<<endl;
    cout<<"Secuirity Code : "<<secuirity_code<<endl;
}
};
int main(){
    bank sharjeel;
    bank ajeet;
    sharjeel.iandd(10222333,545333,3303);
    ajeet.iandd(34234234,332323,3523);
}