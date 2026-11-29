/*
NAME: Aron Kipkoech Langat
REG No: CT101/G/26629/25
GROUP B: BSc Computer Science
*/
#include <iostream>
using namespace std;

int main(){
    string name;
    float BasicSalary,Bonus,Total_Salary;
    for (int i=0;i<=5;i++){
        cout<<"what is the employee's name: "<<endl;
        cin>>name;
        cout<<"Enter basic salary amount: "<<endl;
        cin >>BasicSalary;
        Bonus = 0.05 *BasicSalary;
        Total_Salary = BasicSalary + Bonus;
    }
    for(int i=0;i<=5;i++){
    cout<<"\n==================================\n"<<endl;
    cout <<"        Employee Bonus System         "<<endl;
    cout<<"=================================="<<endl;
    cout<<"Employee Name: "<<name<<endl;
    cout<<"Basic Salary Amount: Ksh"<<BasicSalary<<endl;
    cout<<"Employee Bonus: Ksh"<<Bonus<<endl;
    cout<<"Total salary: Ksh"<<Total_Salary<<endl;
    cout<<"=================================="<<endl;
}

    return 0;
}