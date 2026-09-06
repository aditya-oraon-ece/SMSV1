#include <iostream>
#include <vector>
#include <limits>
#include <string>
#include <fstream>

struct Student{
    std::string name;
    int roll_no;
    float cgpa;
};
int searchStudent(const std::vector<Student>& students, int rollNo){ //ye function students vector aur roll no as a argument lega aur uss student ka index no in students return karega
    for(size_t k= 0; k< students.size(); k++){ //size_t is unsigned data type means it has no sign i.e it cannot take negative value aur yahan isliye use kiya hai kyuki vector ka index aur size kabhi negative nahi hoga
        if(students[k].roll_no == rollNo){
            return static_cast<int>(k); //static_cast k jo ki unsigned hai because uska data type size_t hai to usko hm c++ ko ecplicitly bol ke int me convert kar rha
        }
    }
            return -1;
        }
Student getStudent(const std::vector<Student>& students){
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
    Student student;
            std::cout<<"Enter Student Name"<<std::endl;
            std::getline(std::cin, student.name);
            while(student.name.empty()){
                std::cout<<"Enter name!"<<std::endl;
                std::getline(std::cin, student.name);
            }
            std::cout<<"Enter Roll No."<<std::endl;
            while(true){
                std::cin>>student.roll_no;    
                if(std::cin.fail()){
                    std::cout << "Invalid Input!" << std::endl;
                    std::cout<< "Try Again!"<<std::endl;
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    }
                    else if(student.roll_no <= 0){
                        std::cout << "Roll No. must be positive!" << std::endl;
                    }
                    else if(searchStudent(students, student.roll_no) != -1){
                        std::cout << "Roll No. already exists!" << std::endl;
                    }
                    else{
                        break;
                    }
          }
            std::cout<<"Enter CGPA"<<std::endl;
            std::cin>>student.cgpa;
            while(std::cin.fail() || student.cgpa<0 || student.cgpa >10 ){
                std::cout<<"Invalid Input!"<<std::endl;
                std::cout<<"Try Again!"<<std::endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
                std::cin>>student.cgpa;
                }std::cin.ignore();
                return student;
            }
void displayStudents(const std::vector<Student> & students){
    if(students.empty()){
        std::cout<<"No Students Available!\n";
        return;
    }
    for(size_t j = 0; j < students.size(); j++){
        std::cout<<"Students Details"<<std::endl;
        std::cout<<"Name" << ":" <<students[j].name<<std::endl;
        std::cout<<"Roll No."<<":"<<students[j].roll_no<<std::endl;
        std::cout<<"CGPA"<<":"<<students[j].cgpa<<std::endl;
    }
}

void sStudent(const std::vector<Student> & students, int g){
    int j = searchStudent(students, g);
    if(j != -1){
        std::cout<<"Student found"<<std::endl;
        std::cout<<"Name: "<< students[j].name<<std::endl;
        std::cout<<"Roll No.: "<< students[j].roll_no<<std::endl;
        std::cout<<"CGPA: "<<students[j].cgpa<<std::endl;
    }
    else{
            std::cout<<"Not found"<<std::endl;
    }
}

void updateStudent(std::vector<Student> & students, int roll){
    int r = searchStudent(students, roll);
    if(r == -1){
       std::cout<<"Student Not Found!"<<std::endl;
       return;     
        }
    std::cout<<"What do you want to update?"<<std::endl;
    std::cout<<"1. Name"<<std::endl;
    std::cout<<"2. Roll No"<<std::endl;
    std::cout<<"3. CGPA"<<std::endl;
    std::cout<<"Enter serial no.!"<<std::endl;

    int k;
    std::cin>>k;
    while(std::cin.fail() || k< 1 || k>3){
        std::cout<<"Invalid Serial No!"<<std::endl;
        std::cout<<"Try Again!"<<std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        std::cin>>k;
    }
    if(k==1){
        std::cout<<"Enter new name"<<std::endl;
        std::cin.ignore();
        std::string na;
        
        while(true){
            std::getline(std::cin, na);
            if(na.empty()){
                std::cout<<"Empty Input!"<<std::endl;
                std::cout<<"Try Again!"<<std::endl;
            }
            else{
                break;
            }
        }
            students[r].name = na;
    }
    else if(k==2){
        std::cout<<"Enter new roll no"<<std::endl;
        int nam;
        std::cin>>nam;
        while( true ){
            if(std::cin.fail()){
                std::cout<<"Invalid  Roll No!"<<std::endl;
                std::cout<<"Try Again!"<<std::endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
                std::cin>>nam;
            }
            else if(nam<=0){
                std::cout<<"Invalid  Roll No!"<<std::endl;
                std::cout<<"Try Again!"<<std::endl;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
                std::cin>>nam;  
            } 
            int existingIndex = searchStudent(students,nam);
            if(existingIndex != -1 && existingIndex != r){
                std::cout<<"Duplicate Roll No!"<<std::endl;
                std::cout<<"Try Again!"<<std::endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
                std::cin>>nam;
            }
            else{
                break;
                }
        }
        students[r].roll_no = nam;
    }
    else if(k==3){
        std::cout<<"Enter new CGPA"<<std::endl;
        float namw;
        while(true){
            std::cin>>namw;
            if(std::cin.fail()){
            std::cout<<"Invslid Input"<<std::endl;
            std::cout<<"Try Again"<<std::endl;
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
            std::cin>>namw;
            }
         
            else if(namw < 0 || namw > 10){
            std::cout << "Invalid CGPA!" << std::endl;
            std::cout<<"Try Again!"<<std::endl;
            std::cin>>namw;
            }
            else{
                break;
            }
        }
        students[r].cgpa = namw;
        std::cout << "CGPA updated successfully!" << std::endl;
    }
}
void deleteStudent(std::vector<Student>& students){
    std::cout<<"Enter the Roll No to delete"<<std::endl;
    int b; 
    std::cin>>b;
    while(std::cin.fail() || b<=0){
        std::cout<<"Invalid Input!"<<std::endl;
        std::cout<<"Try Again"<<std::endl;
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
        std::cin>>b;
    }
    int g = searchStudent(students, b);
    if(g==-1){
        std::cout<<"Student Not Found"<<std::endl;
    }
    else{
        students.erase(students.begin() + g);
        std::cout<<"Student deleted successfully!"<<std::endl;
    }
}
void saveStudent(const std::vector<Student>& students){
    std::ofstream file("students.txt"); //student.txt file pe write karega ofstream aur file naam h object ka aur ofstream uska class like int x jaisa!
    if(!file){
        std::cout<<"Error opening file!"<<std::endl; //student.txt file me agar koi special permission ya kuch aur error to open nahi hoga
        return;
    }
    for(const Student& student : students){ // for every student(& se naam bas (matlab reference wala) alag hai original student in main) const matlab kuch change not allowed Student, student ka type h
        file<<student.name<<std::endl; // name display kar raha like aditya
        file<<student.roll_no<<std::endl; // roll no display kar raha file student.txt me
        file<<student.cgpa<<std::endl; // same
    }
    file.close();
    std::cout<<"Students saved successfully!"<<std::endl;
}
void loadStudent(std::vector<Student>& students){ //const nahi h matlab modification is allowed for argument wala vector jiska naam bandal ke students kardiya & se
    std::ifstream file("students.txt"); //ifstream ne alag link banaya student.txt file se jo sirf read kar sakta file ko again file naam h class ka
    if(!file){
        return;
    }
    Student student; //temporary student banaya hai jiska class Student hai jisme name, roll no, cgpa h
    while(getline(file, student.name)){ //jab tak naam milte jayenge tab tal while chalega aur name ko read kiya student.txt se aur student.name(temporary student) pe save kiya
       if(!(file>>student.roll_no>>student.cgpa)){ //confirm kar rahe ki agar file corrupted hai to corrupted data ko ram me load na kare break se uss student ka jo data store ho rha tha usko rok de aur aage badhe
        break; // file corrupt externally kiya ja sakta hai by opening the og file in file explorer
       }                             //agar if condition not satisfied roll no read kara student.txt se aur temporary student ke roll no section pe roll no store kar diya
                                    // agar if condition not satisfied cgpa wale section pe cgpa store kar diya
        file.ignore(std::numeric_limits<std::streamsize>::max(),'\n'); //file ke baad getline ayega isliye ye command just like cin
        students.push_back(student);  //ye jo student ne store kara h har section pe naam,roll no, cgpa usko students vector(original vector in main) pe push kar diya
       }
    file.close();
}
int main() {
        std::vector<Student>students; //ye hi original vector hai ,students naam ka vector banaya jiska data type Student hai aur Student pe teen chiz store hoti h
        loadStudent(students); //ye function pehle student.txt ko read karega then jo bhi data uske andar hai usko students vector pe push kar dega toh ye previous data ko original vector pe load kar raha isliye naam load
        int choice;
        while(true){
            std::cout<<"===================================================\n";
            std::cout<<"          STUDENT MANAGEMENT SYSTEM\n";
            std::cout<<"====================================================\n";
            std::cout<<"1. Add Student"<<std::endl;
            std::cout<<"2. Display Students\n";
            std::cout<<"3. Search Student\n";
            std::cout<<"4. Update Student\n";
            std::cout<<"5. Delete Student\n";
            std::cout<<"6. Exit"<<std::endl;
            std::cin>>choice;
            while(std::cin.fail() || choice<1 || choice>6){ // input validation
                std::cout<<"Invaild choice!\n";
                std::cout<<"Try Again"<<std::endl;
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
                std::cin>>choice;
            }
            switch(choice){
                case 1: {Student student = getStudent(students); //switch wale cases me agar data type declare kar rahe to {} dena padega warna inisialization wala error aa jayega
                students.push_back(student);
                break;
                }
                case 2: displayStudents(students);
                break;
                case 3: {std::cout<<"Enter Roll No."<<std::endl;
                        int rh;
                        std::cin>>rh;
                        while(std::cin.fail() || rh <= 0){
                        std::cout << "Invalid Roll No!" << std::endl;
                        std::cout << "Try Again: ";
                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        std::cin >> rh;
                    }
                    sStudent(students, rh);
                        break;
                    }
                case 4: {std::cout<<"Enter Roll No."<<std::endl;
                        int fg;
                        std::cin>>fg;
                         while(std::cin.fail() || fg <= 0){
                        std::cout << "Invalid Roll No!" << std::endl;
                        std::cout << "Try Again: ";
                        std::cin.clear();
                        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                        std::cin >> fg;
                    }
                    updateStudent(students, fg);
                        break;
                    }
                case 5: deleteStudent(students);
                        break;
                case 6: saveStudent(students); // jaise hi wo kaam karna tha student management program pe ho gaya to 6 daba ke program exit karne se pehle save function jo bhi chizen daali hai ya kiya hai usko student.txt pe write kardega
                return 0;
                default: std::cout<<"Invalid Input"<<std::endl;
            }
        }
        return 0;
}
     


            





