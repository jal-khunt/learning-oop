#include <iostream>
using namespace std;

/* destructor is also a special method which is automatically called when object is destroyed
    help full for deleteing dynamic memory alocation when destroying object
*/

class Myclass{
    public:
    Myclass(/*can have perameters*/){ // Constructor
        cout << "object is created..." << endl;
    }

    ~Myclass(/*does not have perameters*/){ // Destructor
        // only executed when deleteing object or when goes out of the scope
        cout << "object is destroyed..." << endl;
    }

    void dispaly();
};

void Myclass::dispaly(){
    cout << "hello world" << endl;
}


void drive(){
    Myclass myObj2;
    cout << "driving..." << endl;
}


class Hotel{
    public:

    string* guests;

    Hotel(int number){
        guests = new string[number];
        cout << "rooms are ready\n";
    }


    ~Hotel(){
        delete[] guests; 
        cout << "memory freed\n";
    }

};


int main(){

        Myclass myObj;
        myObj.dispaly();
    myObj.~Myclass(); // destructor can be called

    drive();
    cout << "back at main..." << endl;


    Hotel myHotel(3);
    myHotel.guests[0] = "Liam";

    cout << "Guest : " + myHotel.guests[0] << endl;

    return 0;
}