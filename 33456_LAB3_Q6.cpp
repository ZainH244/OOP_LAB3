#include <iostream>
using namespace std;

class student{
private:
    string name,gender,id;
    int age;
	int marks[6];
    string subjects[6] ={"Programming Fundamentals","Calculus II","Literature","SCOM","Discrete Mathematics","Physics"};
	char grade(int m) {
        if(m>=85) 
			return 'A';
        else if(m>=70) 
			return 'B';
        else if(m>=60) 
			return 'C';
        else if(m>=50) 
			return 'D';
        else 
			return 'F';
    }

    float points(int m){
        if(m>=85) 
			return 4.0;
        else if(m>=70) 
			return 3.0;
        else if(m>=60) 
			return 2.0;
        else if(m>=50) 
			return 1.0;
        else 
			return 0.0;
    }

public:
    void input(){
        cout<<"Enter Name Age ID Gender:\n";
        cin>>name>>age>>id>>gender;
		cout<<"\nEnter marks for 6 subjects:\n";
        for(int i = 0; i<6;i++) {
            cout<<subjects[i]<<": ";
            cin>>marks[i];
        }
    }

    void display(){
        cout<<"\nstudent Profile\n";
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"ID: "<<id<<endl;
        cout<<"Gender: "<<gender<<endl;
		cout << "\nSubject Results:\n";
		float totalPoints = 0;
		for(int i=0;i<6;i++) {
            cout<<subjects[i]<< " , Marks: "<<marks[i]<< " , Grade: "<<grade(marks[i])<<endl;
			totalPoints+=points(marks[i]);
        }
		float gpa=totalPoints/6;
        float cgpa=gpa;  
		cout<<"\nGPA: "<<gpa<<endl;
        cout<<"CGPA: "<<cgpa<<endl;
    }
};

int main() {
    student s;
    s.input();
    s.display();
}