/*NAME: Aron kipkoech langat
 REG No: CT101/G/26629/25
 GROUP B; BSC computer science */

#include <iostream>
using namespace std;

int main(){
    string student_name;
    int exam_marks;
    char grade;

    cout << "What is your name: "<< endl;
    cin >> student_name;
    cout << "Enter exams marks: "<< endl;
    cin >> exam_marks;

    if (exam_marks >= 70){
        grade ='A';
       }
    
    else if( exam_marks >= 60){
        grade = 'B';
        }
    
    else if( exam_marks >= 50){
        grade = 'C';
        }

    else if( exam_marks >= 40){
        grade = 'D';
        }
    else{
        grade = 'E';
    }

    cout << "================================"<<endl;
    cout << "Student Grading system"<< endl;
    cout << "================================"<<endl;
    cout << "Student name:"<< student_name<<endl;
    cout << "Student marks:"<< exam_marks<< endl;
    cout << "Grade achieved:"<< grade<< endl;

return 0;
}