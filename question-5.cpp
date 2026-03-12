/* 5. Define an abstract class `Animal` with pure virtual functions `makeSound()` and `move()`.
 Implement concrete/normal classes `Lion` and `Fish` that inherit from `Animal`.
 Demonstrate polymorphism by creating an array of `Animal` pointers pointing to objects of both `Lion` and `Fish`.
 Call the `makeSound()` and `move()` functions for each object. */

//header files
#include<iostream>
using namespace std;

//Abstract class - Animal
class Animal{
    public:   //public member functions
        virtual void makeSound()=0;         //pure virtual function
        virtual void move()=0;             //pure virtual function
};

//Child class - Lion
class Lion : public Animal{
    public:    //public member functions
        Lion(){               //default constructor
            cout<<"----- LION OBJECT CREATED -----"<<endl;
        }
        void makeSound(){                 //override method from Animal class
            cout<<"I roar."<<endl;

        }   
        void move(){                    //override method from Animal class
            cout<<"I can walk."<<endl;
        }
};

//Child class - Fish
class Fish : public Animal{
    public:    //public member functions
        Fish(){                 //default constructor
            cout<<endl<<"----- FISH OBJECT CREATED -----"<<endl;
        }
        void makeSound(){                    //override method from Animal class
            cout<<"I grunts."<<endl;
        }
        void move(){                    //override method from Animal class
            cout<<"I can swim."<<endl;
        }
};

//main function
int main(){
    Animal* animals[2];                 //array of Animal pointers

    //Calling the makeSound() and move() functions for Lion object
    animals[0] = new Lion;
    animals[0]->makeSound();
    animals[0]->move();

    //Calling the makeSound() and move() functions for Fish object
    animals[1] = new Fish;
    animals[1]->makeSound();
    animals[1]->move();
    
    return 0;           //end of program
}