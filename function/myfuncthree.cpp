#include <iostream>

using namespace std;
//call by reference 
void pourchai(int &cups){
    cups = cups +5;
    cout << "Poured cups: " << cups << endl;
}

int main() {
    int cups = 2;
    pourchai(cups);
    cout << "Total cups are " << cups << endl;
    return 0;
}    

