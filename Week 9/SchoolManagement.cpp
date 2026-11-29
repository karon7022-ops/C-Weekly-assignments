/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/
#include <iostream>
#include <string>
#include <limits>

using namespace std;
class Person{
    protected:
    string name;
    int age;
    

public:
 void inputPerson(){
    cout<<"Enter name: ";
    getline(cin,name);

    cout<<"Enter age: ";    
    cin>>age;

    cin.ignore(numeric_limits<streamsize>::max(), '\n'); 
 }
 void displayPerson() const{
    cout<<"Name:"<<name<<endl;
    cout<<"Age:"<<age<<endl;
 }
};

class Student: public Person{
    private:
    string admissionNumber;
    string ClassName;

public:
void inputStudent(){
    inputPerson();

    cout<<"Enter admission number: ";
    getline(cin,admissionNumber);

    cout<<"Enter Class: ";
    getline(cin,ClassName);

}

void displayStudent()const{
    cout<<"\n----------STUDENT DETAILS----------"<<endl;
    displayPerson();

    cout<<"Admission Number: "<<admissionNumber<<endl;
    cout<<"Class: "<<ClassName<<endl;
 }
};

int main(){
    Student student1;
     
    cout <<"===========Student Management System==========="<<endl;

    student1.inputStudent();

    student1.displayStudent();

    return 0;

}