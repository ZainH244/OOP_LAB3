#include <iostream>
#include <string>
using namespace std;
class restaurantsystem{
	private:
    class node{
    public:
        string order;
        node* next;
        node(string o) : order(o), next(nullptr) {}
    };
    node *front=nullptr, *rear=nullptr;
    node *sTop=nullptr; 

	public:
    void placeorder(string o){
        node* n=new node(o);
        if (!rear) 
			front=rear=n;
        else { 
		rear->next=n; 
		rear=n;
	}
    }
	void processorder(){
        if (!front) 
			return;
        string o=front->order;
        node* t=front; 
		front=front->next; 
        if (!front) 
			rear=nullptr; 
        delete t;
		node* n=new node(o);
        n->next=sTop; 
		sTop=n;
    }

    void deliverOrder(){
        if (!sTop) return;
        node* t=sTop; 
		sTop=sTop->next; delete t;
    }
	void showstatus(){
        cout<<"Next to Cook: "<<(front ? front->order : "None")<< " | ";
        cout<<"Next to Deliver: "<<(sTop ? sTop->order : "None")<<endl;
    }
};

int main() {
    restaurantsystem rs;
    rs.placeorder("Pizza");
    rs.placeorder("Pasta");
    rs.processorder(); 
    rs.showstatus(); 
    return 0;
}