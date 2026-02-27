#include <iostream>
using namespace std;
class node{
public:
    int data;
    node* next;
    node(int val) : data(val), next(nullptr) {}
};

node* reversell(node* first){
    node* reverse=nullptr;
    node* current=first;
    node* second=nullptr;
	while(current!=nullptr){
        second=current->next; 
        current->next=reverse; 
        reverse=current;       
        current=second;        
    }
    return reverse;
}

void printList(node* head){
    while (head){
        cout<<head->data<<",";
        head=head->next;
    }
    cout<<"nullptr"<<endl;
}

int main(){
    node* head=new node(10);
    head->next=new node(20);
    head->next->next =new node(30);
	cout<<"Original List: ";
    printList(head);
	head = reversell(head);
	cout<<"Reversed List: ";
    printList(head);

    return 0;
}