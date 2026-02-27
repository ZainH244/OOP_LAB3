#include<iostream>
using namespace std;
class device{
	private:
	static int totaldevices;
	int serialn;
	public:
	device(int serial): serialn(serial){
		totaldevices++;
	}
	void display(){
		cout<<"Serial Number : "<<serialn<<endl;
	}
	static void dtotald(){
		cout<<"total devices : "<<totaldevices<<endl;
	}
};
int device::totaldevices=0;
int main(){
	device d1(130);
	device d2(120);
	d1.display();
	d2.display();
	device::dtotald();
	
}