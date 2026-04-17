#include <iostream>
#include <string>
using namespace std;

int main() {
    string teaOrder;

    cout << "Enter your tea order"; 
    getline(cin, teaOrder);

    if(teaOrder == "green tea") {
        cout << "You ordered green tea." << endl;
        } else if(teaOrder == "black tea") {    
            cout << "You ordered black tea." << endl;
        } else {
            cout << "You ordered an unknown tea." << endl;
        }
}
