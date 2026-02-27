#include <iostream>
using namespace std;
class node {
public:
    int data;
    node* next;
    node(int val) : data(val), next(nullptr) {}
};

class llstack{
	public:
    node* first;
	llstack() : first(nullptr){}
    llstack(const llstack& s){
        if(s.first==nullptr){
            first=nullptr;
            return;
        }
        first=new node(s.first->data);
        node* current=first;
        node* source=s.first->next;
        while(source!=nullptr){
            current->next=new node(source->data);
            current=current->next;
            source=source->next;
        }
    }

    void push(int x){
        node* newnode=new node(x);
        newnode->next=first;
        first=newnode;
    }

    void display() {
        node* temp=first;
        while(temp){
            cout<<temp->data<< " ";
            temp=temp->next;
        }
        cout<<endl;
    }
};

int main() {
    llstack s1;
    s1.push(10);
    s1.push(20);
	llstack s2=s1;
    s2.push(30);
	cout<<"Stack 1 (Original): ";
    s1.display(); 
    cout<<"Stack 2 : ";
    s2.display(); 

    return 0;
}
