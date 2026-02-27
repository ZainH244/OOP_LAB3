#include<iostream>
using namespace std;
class account{
	private:
		int balance;
		void check(){
			cout<<"Account checked , balance is "<<balance<<endl;
		}
	public:
	account(int b){
		balance=b;
	}
	friend class verifier;
};
class verifier{
	public:
	void verify(account &a){
		a.check();
	}
};
int main(){
	account acc(500);
	verifier v;
	v.verify(acc);
}