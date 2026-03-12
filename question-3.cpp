/* 3. Define a base class `Device` with private attributes `brand` and `powerConsumption`.
 Implement public methods for setting and getting these attributes. Derive two classes,`Laptop`
 and `Smartphone`, from the `Device` class. Implement methods to display information specific to
 each device. Demonstrate abstraction by calling the display methods for both `Laptop` and `Smartphone`.*/

//header files
#include<iostream>
using namespace std;

//Device class - base class
class Device{
    private:     //private data members
        string brand,powerConsumption;
    public:      //public methods
        void setBrand(string brand){             //setter method
            this->brand=brand;
        }
        void setPowerConsumption(string powerConsumption){             //setter method
            this->powerConsumption=powerConsumption;
        }
        string getBrand(){              //getter method
            return brand;
        }
        string getPowerConsumption(){              //getter method
            return powerConsumption;
        }
        virtual void display()=0;        //pure virtual function for abstraction
};

//Laptop class - derived class
class Laptop : public Device{
    private:
        string brand,powerConsumption,model;
    public:
    void setData(){
        cout<<"-------------- ENTER LAPTOP DETAILS --------------"<<endl;
        cout<<"Enter Brand              : ";
        getline(cin,brand);           //input brand
        setBrand(brand);
        cout<<"Enter Power Consumption  : ";
        getline(cin,powerConsumption);           //input powerConsumption
        setPowerConsumption(powerConsumption);
        cout<<"Enter Laptop Model       : ";
        getline(cin,model);           //input model
    }
    void display(){                 //override methods
        cout<<endl<<"----------------- LAPTOP DETAILS -----------------"<<endl;
        cout<<brand<<" | "<<powerConsumption<<" | "<<model<<endl;
    }

};

//Smartphone class - derived class
class Smartphone : public Device{
    private:
        string brand,powerConsumption,color;
    public:
    void setData(){
        cout<<endl<<"-------------- ENTER MOBILE DETAILS --------------"<<endl;
        cout<<"Enter Brand              : ";
        getline(cin,brand);           //input brand
        setBrand(brand);
        cout<<"Enter Power Consumption  : ";
        getline(cin,powerConsumption);           //input powerConsumption
        setPowerConsumption(powerConsumption);
        cout<<"Enter Mobile Color       : ";
        getline(cin,color);           //input color
    }
    void display(){                 //override methods
        cout<<endl<<"----------------- MOBILE DETAILS -----------------"<<endl;
        cout<<brand<<" | "<<powerConsumption<<" | "<<color<<endl;
    }
};

//main function
int main(){
    Laptop laptop;     //object created
    Smartphone smartphone;     //object created

    laptop.setData();    //calling member function to set data
    laptop.display();     //calling member function to display data

    smartphone.setData();    //calling member function to set data
    smartphone.display();     //calling member function to display data

    return 0;           //end of program
}