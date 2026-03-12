/*4. Extend the `Device` hierarchy from Question 3 to include a virtual function `calculateDiscount()`.
 Implement the `calculateDiscount()` function in each derived class to calculate a discount based on certain criteria.
 Create an array of `Device` pointers, pointing to objects of different devices. Demonstrate polymorphism by calling
 the `calculateDiscount()` function for each object.*/

//header files
#include<iostream>
using namespace std;

//Device class - base class
class Device{
    private:     //private data members
        string brand,powerConsumption;
        double amount;
    public:      //public methods
        void setBrand(string brand){             //setter method
            this->brand=brand;
        }
        void setPowerConsumption(string powerConsumption){             //setter method
            this->powerConsumption=powerConsumption;
        }
        void setAmount(double amount){             //setter method
            this->amount=amount;
        }
        string getBrand(){              //getter method
            return brand;
        }
        string getPowerConsumption(){              //getter method
            return powerConsumption;
        }
        double getAmount(){              //getter method
            return amount;
        }
        virtual void setData()=0;      //pure virtual function for abstraction
        virtual void display()=0;        //pure virtual function for abstraction
        virtual void calculateDiscount()=0;        //pure virtual function for abstraction
};

//Laptop class - derived class
class Laptop : public Device{
    private:
        string brand,powerConsumption,model;
        double amount;
        int discount=10;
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
        cout<<"Enter Amount             : ";
        cin>>amount;           //input amount
        cin.ignore();
        setAmount(amount);
    }
    void display(){                 //override methods
        cout<<endl<<"----------------- LAPTOP DETAILS -----------------"<<endl;
        cout<<brand<<" | "<<powerConsumption<<" | "<<model<<" | "<<getAmount()<<endl;
    }
    void calculateDiscount(){              //override method
        //for laptops the discount will be 10%
        float discountAmount,finalAmount;
        discountAmount=(amount * 10)/100;
        finalAmount=amount-discountAmount;
        cout<<"         ||   10\% DISCOUNT ON LAPTOPS   ||"<<endl;
        cout<<"Discount : "<<discountAmount<<" | Amount After Discount : "<<finalAmount;
    }

};

//Smartphone class - derived class
class Smartphone : public Device{
    private:
        string brand,powerConsumption,color;
        double amount;
        int discount=15;
    public:
    void setData(){
        cout<<endl<<endl<<"-------------- ENTER MOBILE DETAILS --------------"<<endl;
        cout<<"Enter Brand              : ";
        getline(cin,brand);           //input brand
        setBrand(brand);
        cout<<"Enter Power Consumption  : ";
        getline(cin,powerConsumption);           //input powerConsumption
        setPowerConsumption(powerConsumption);
        cout<<"Enter Smartphone Color   : ";
        getline(cin,color);           //input color
        cout<<"Enter Amount             : ";
        cin>>amount;           //input amount
        cin.ignore();
        setAmount(amount);
    }
    void display(){                 //override methods
        cout<<endl<<"----------------- MOBILE DETAILS -----------------"<<endl;
        cout<<brand<<" | "<<powerConsumption<<" | "<<color<<" | "<<getAmount()<<endl;
    }
    void calculateDiscount(){             //override method
        //for laptops the discount will be 15%
        float discountAmount,finalAmount;
        discountAmount=(amount * 15)/100;
        finalAmount=amount-discountAmount;
        cout<<"       ||   15\% DISCOUNT ON SMARTPHONE   ||"<<endl;
        cout<<"Discount : "<<discountAmount<<" | Amount After Discount : "<<finalAmount;
    }
};

//main function
int main(){
    Device* devices[100];         //array of Device pointers
    

    devices[0] = new Laptop;           //dynamic object created
    devices[0]->setData();
    devices[0]->display();                   //calling override function
    devices[0]->calculateDiscount();           //calling override function

    devices[1] = new Smartphone;         //dynamic object created
    devices[1]->setData();
    devices[1]->display();                     //calling override function
    devices[1]->calculateDiscount();               //calling override function
    
    return 0;           //end of program
}