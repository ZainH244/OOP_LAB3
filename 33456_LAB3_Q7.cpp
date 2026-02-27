#include <iostream>
#include <string>
using namespace std;
class node {
public:
    char data;
    node* next;
    node(char val) : data(val), next(nullptr) {}
};

class Stack {
private:
    node* top;
public:
    Stack() : top(nullptr) {}
    void push(char ch) {
        node* newnode=new node(ch);
        newnode->next=top;
        top=newnode;
    }

    char pop(){
        if(isempty()) 
			return '\0';
        node* temp=top;
        char val=temp->data;
        top=top->next;
        delete temp;
        return val;
    }
	bool isempty(){ 
		return top==nullptr; 
		}
	~Stack(){
        while (!isempty()) 
			pop();
    }
};

bool isbalanced(std::string s) {
    Stack stack;
    for(char ch : s) {
        if(ch=='(' || ch=='[' || ch=='{'){
            stack.push(ch);
        } 
		else{
            if(stack.isempty()) 
				return false;
            	char last = stack.pop();
            if((ch==')' && last!='(') || (ch==']' && last!='[') || (ch=='}' && last!='{')) 
            		return false;
        }
    }
    return stack.isempty();
}

int main(){
    string input;
    cout<<"Enter brackets: ";
    cin>>input;
    cout<<(isbalanced(input) ? "true" : "false")<<endl;
    return 0;
}
