#include <iostream>
#include <string>
using namespace std;
class palindrome{
	private:
    class node{
    public:
        char data;
        node* next;
        node(char ch) : data(ch), next(nullptr) {}
    };
    node* top=nullptr;
    node* front=nullptr;
    node* rear=nullptr;
	public:
    void pushCharacter(char ch){
        node* newnode=new node(ch);
        newnode->next=top;
        top=newnode;
    }
	void enqueueCharacter(char ch){
        node* newnode=new node(ch);
        if (!rear) 
			front=rear=newnode;
        else { 
		rear->next=newnode; 
		rear=newnode; 
		}
    }

    char popCharacter() {
        if(!top) 
			return '\0';
        char c=top->data;
        node* temp=top;
        top=top->next;
        delete temp;
        return c;
    }

    char dequeueCharacter(){
        if (!front) 
			return '\0';
        char c=front->data;
        node* temp=front;
        front=front->next;
        if (!front) 
			rear=nullptr;
        delete temp;
        return c;
    }
};

int main() {
    string s="racecar";
    palindrome pc;
	for(char ch : s){
        pc.pushCharacter(ch);
        pc.enqueueCharacter(ch);
    }

    bool isPalindrome=true;
    for (int i=0; i<s.length();i++){
        if (pc.popCharacter()!=pc.dequeueCharacter()) {
            isPalindrome=false;
            break;
        }
    }
	cout<< "Is \""<<s<<"\" a palindrome? "<<(isPalindrome ? "Yes" : "No")<<endl;
    return 0;
}