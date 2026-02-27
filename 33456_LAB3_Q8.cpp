#include <iostream>
#include <string>
using namespace std;
class node {
public:
    int id;
    node* next;
    node(int val) : id(val), next(nullptr) {}
}; 
class llqueue{	
	private:
    node* front;
    node* rear;
	public:
    llqueue() : front(nullptr), rear(nullptr) {}
	void enqueue(int val) {
        node* newnode=new node(val);
        if (rear==nullptr) {
            front=rear=newnode;
            return;
        }
        rear->next =newnode;
        rear=newnode;
    }
	int dequeue(){
        if(isEmpty()) 
			return -1;
        node* temp=front;
        int val=temp->id;
        front=front->next;
        if (front==nullptr) { 
            rear=nullptr;
        }
        delete temp; 
        return val;
    }
	bool isEmpty(){
        return front==nullptr;
    }
    ~llqueue(){
        while(!isEmpty()){
            dequeue();
        }
    }
};

int solvejosephus(int n, int m){
    llqueue circle; 
    for(int i=0; i<n;i++){
        circle.enqueue(i);
    }
    while(true){
        for(int i=0;i<m-1;i++) {
            int ptmove=circle.dequeue();
            circle.enqueue(ptmove);
        }
        int elimanatedperson=circle.dequeue();
        if(circle.isEmpty()){
            return elimanatedperson;
        }
    }
}

int main(){
    int n=7, m=3;
    int survivor=solvejosephus(n, m);
    cout<<"Safe position (n=" <<n<< ", m=" <<m<< "): "<<survivor<<endl;
    return 0;
}