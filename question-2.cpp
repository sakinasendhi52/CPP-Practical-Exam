/* 2. Define a class `Car` with private attributes `model`, `year`, and `speed`.
  Encapsulate these attributes using appropriate access specifiers.
  Implement public member functions to set and get the values of these attributes.
  Demonstrate encapsulation by accessing these attributes through the member functions.*/

//header files
#include<iostream>
using namespace std;

//Car class
class Car{
    private:     //private data members
        string model,speed;
        int year;
    public:      //public methods
        void setData(){             //setter method
            cout<<"-------------- ENTER CAR DATA --------------"<<endl;
            cout<<"Enter Model      : ";
            getline(cin,model);           //input model
            cout<<"Enter Year       : ";
            cin>>year;                 //input year
            cout<<"Enter Speed      : ";
            cin.ignore();
            getline(cin,speed);           //input speed
        }
        void getData(){              //getter method
            cout<<endl<<endl<<"------------ INSERTED CAR DATA -------------"<<endl;
            cout<<model<<"     |     "<<year<<"     |     "<<speed<<endl;
        }
};

//main function
int main(){
    Car car;     //object created

    car.setData();    //calling member function to set data
    car.getData();     //calling member function to get data

    return 0;           //end of program
}