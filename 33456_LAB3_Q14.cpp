#include <iostream>
#include <string>
using namespace std;
class printerqueue{
private:
    class node{
    public:
        string id;
        node* next;
        node(string id) : id(id), next(nullptr) {}
    };
    node *front=nullptr,*rear=nullptr;
	public:
    void enqueue(string job){
        node* newnode=new node(job);
        if (!rear) 
			front=rear=newnode;
        else { 
		rear->next=newnode; 
		rear=newnode; 
		}
    }
	void dequeue(){
        if(!front) 
			return;
        node* temp=front;
        front=front->next;
        if (!front) 
			rear=nullptr;
        	delete temp;
    }

    void remove(string id){
        if(!front) 
			return;
        if (front->id==id){ 
			dequeue(); 
			return; 
		}
        node* curr=front;
        while(curr->next && curr->next->id !=id) 
			curr=curr->next;
        if (curr->next){
            node* temp=curr->next;
            curr->next=curr->next->next;
            if (temp==rear) 
				rear=curr;
            delete temp;
        }
    }

    void display() {
        node* temp=front;
        while (temp){ 
		cout<<temp->id<<" "; 
		temp=temp->next; 
		}
        cout<<endl;
    }
};

int main() {
    printerqueue pq;
    pq.enqueue("Doc1.pdf");
    pq.enqueue("Doc2.pdf");
    pq.enqueue("Report.pdf");
	pq.remove("Doc2.pdf"); 
    cout<<"Remaining Jobs: ";
    pq.display();

    return 0;
}