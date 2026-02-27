#include <iostream>
#include <string>
using namespace std;
class browserhistory{
private:
    class node{
    public:
        string url;
        node* next;
        node(string u) : url(u), next(nullptr){}
    };
    node* top=nullptr;

public:
    void push(string url) {
        node* newnode=new node(url);
        newnode->next=top;
        top=newnode;
    }

    void pop(){
        if(top){
            node*temp=top;
            top=top->next;
            delete temp;
        }
    }

    string peek(){ 
		return top ? top->url : "Empty"; 
}

    void clear(){ 
		while (top) 
			pop(); 
}
};

int main() {
    browserhistory history;
    history.push("news.com");
    history.push("mail.com");
    history.push("social.com");
	cout<<"Current Page: "<<history.peek()<<endl;
    history.pop();
    cout<<"After Back: "<< history.peek()<<endl;

    return 0;
}