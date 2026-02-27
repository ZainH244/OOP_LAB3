#include <iostream>
#include <string>
using namespace std;
class texteditor{
private:
    class node{
    public:
        string action;
        node* next;
        node(string a) : action(a), next(nullptr) {}
    };
    node *undostack=nullptr, *redostack=nullptr;

    void push(node*& stack,string a){
        node* n=new node(a); 
		n->next=stack; 
		stack=n;
    }
	string pop(node*& stack) {
        if (!stack) 
			return "";
        string a=stack->action;
        node* t=stack; 
		stack=stack->next; 
		delete t;
        return a;
    }
	public:
    void do(string a){
        push(undostack, a);
        while (redostack) 
			pop(redostack);
    }

    void undo() { 
	if(undostack) 
		push(redostack, pop(undostack)); 
	}
    void redo(){ if (redostack) 
		push(undostack, pop(redostack)); 
	}

    void showstatus(){
        cout<<"Undo Top: "<<(undostack ? undostack->action : "None")<<" | ";
        cout<<"Redo Top: "<<(redostack ? redostack->action : "None")<<endl;
    }
};

int main(){
    texteditor editor;
    editor.do("Type Hello");
    editor.do("Add World");
    editor.undo();
    editor.showstatus();
    editor.showstatus(); 
    return 0;
}