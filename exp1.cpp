//implement a program to define a student class with atributes like name,roll number,and marks.implement member function to input and display student details
#include<iostream>
using namespace std;
class Student {
	private:
		char name[30];
		int rollNo;
		float marks;
	public:
		void inputDetails(){
			cout<<"Enter student name:";
			cin>>name;
			cout<<"enter roll no:";
			cin>>rollNo;
			cout<<"enter marks:";
			cin>>marks;
		}
		void displayDetails(){
			cout<<"student name:"<<name<<endl;
			cout<<"rollNo:"<<rollNo<<endl;
			cout<<"marks:"<<marks<<endl;
			
		} 	
			
	};
	int main(){
		cout<<"Name: Divya Appaso Bagal"<<endl;
		cout<<"Roll No:101 SY S5"<<endl;
		Student studentObj;
		studentObj.inputDetails();
		cout<<"\nStudent Details:\n";
		studentObj.displayDetails();
		return 0;
	}

