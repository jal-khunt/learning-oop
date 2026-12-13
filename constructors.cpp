#include <iostream>
using namespace std;

/*a constructor is a special method that is automatically called when an instance of a class is created*/
class Myclass{
    public:
    Myclass(){
        cout << "Constructor is called." << endl;

        // must not use return 
    }
};


class Car{
    public:
    string brand;
    string name;
    int year;

    Car(string x, string y, int z){
        brand = x, name = y, year = z;
    }

    // constructor overloading can be done by changing arguments or giving default perameters

    Car(string x = "ford", string y = "mustang"){
        brand = x, name = y;
    }


    void show_details(){
        cout << "brand : " + brand + " name : " + name + " year : " << year << endl;
    }
};



int main() {
    cout << "Hello, World!" << endl;

    Myclass myobj;

    Car car1("bmw", "x5", 1999);
    Car car2("tata", "punch");
    Car car3("ford");
    Car car4;

    car1.show_details();
    car2.show_details();
    car3.show_details();
    car4.show_details();
    
    return 0;
}