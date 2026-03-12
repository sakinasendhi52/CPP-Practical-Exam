/*1. Create a class `Student` with private attributes `name`, `rollNumber`, and a parameterized constructor.
 Demonstrate the instantiation of objects using this constructor with help of array.*/

//header files
#include<iostream>
using namespace std;

//Student class
class Student{
    private:     //private data members
        string name;
        int rollno;
    public:      //public
        Student(){            //default constructor
            name="";
            rollno=0;
        }
        Student(string name, int rollno){       //parameterized constructor
            this->name=name;     //using this keyword
            this->rollno=rollno;    //using this keyword
            cout<<"============ Student Data Added ============"<<endl;
            cout<<"NAME : "<<name<<"    | ROLL NUMBER : "<<rollno<<endl<<endl<<endl;
        }
};

//main function
int main(){
    Student s[3];          //array of objects
    string name;             //string variable
    int rollno;            //int variable

    //instantiation of objects using this constructor
    for(int i=0; i<3; i++){
        cout<<"========== Enter Student "<<i+1<<" Details =========="<<endl;
        cout<<"Enter Name          : ";
        getline(cin,name);            //input name
        cout<<"Enter Roll Number   : ";
        cin>>rollno;             //input roll number
        cin.ignore();
        s[i]=Student(name,rollno);    //calling parameterized constructor
    }
   
    return 0;           //end of program
}