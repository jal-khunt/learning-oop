#include <iostream>
using namespace std;

class Myclass{
    public:
    int my_num;
    string my_str;


    void my_method(){
        cout << "this is my method" << endl;
    }

    void outer_method();
};

void Myclass::outer_method(){
    cout << "this is outer method" << endl;
}

int main() {
    cout << "code is running....." << endl;

    Myclass myObj;

    myObj.my_num = 15;
    myObj.my_str = "hello world";

    cout << myObj.my_num << endl;
    cout << myObj.my_str << endl;

    Myclass myObj2;

    myObj2.my_num = 20;
    myObj2.my_str = "hello world 2";

    cout << myObj2.my_num << endl;
    cout << myObj2.my_str << endl;

    myObj.my_method();
    myObj2.my_method();

    myObj.outer_method();

    return 0;
}

