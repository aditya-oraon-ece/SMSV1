using namespace std;
#include <iostream>
#include <vector>
#include <limits>
#include <string>

struct Student{
    string name;
    int roll_no;
    float cgpa;

};



int main(){
        vector<Student>students;
       
        cout<<"Enter no of students"<<endl;
        int n;
        cin>>n;
        while(cin.fail()){
            cout<<"Invalid Input!"<<endl;
            cout<<"Put Integer Value"<<endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(),'\n');
            cin>>n;
        }
        cin.ignore();
        for(int i=0; i < n ; i++){
            Student student;
            cout<<"Enter Student Name"<<endl;
            getline(cin, student.name);
            while(student.name.empty()){
                cout<<"Enter name!"<<endl;
                cin.clear();
                getline(cin, student.name);

            }
            cout<<"Enter Roll No."<<endl;
            cin>>student.roll_no;
            while(cin.fail()){
                cout<<"Invalid Input!"<<endl;
                cout<<"Try Again!"<<endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(),'\n');
                cin>>student.roll_no;
                        }
            cout<<"Enter CGPA"<<endl;
            cin>>student.cgpa;
            while(cin.fail()){
                cout<<"Invalid Input!"<<endl;
                cout<<"Try Again!"<<endl;
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(),'\n');
                cin>>student.cgpa;
                

            }
            students.push_back(student);
            cin.ignore();
        }  
        for(int j = 0; j < n; j++){
            cout<<"Students Details"<<endl;
            cout<<"Name" << ":" <<students[j].name<<endl;
            cout<<"Roll No."<<":"<<students[j].roll_no<<endl;
            cout<<"CGPA"<<":"<<students[j].cgpa<<endl;


        }

        return 0;




}