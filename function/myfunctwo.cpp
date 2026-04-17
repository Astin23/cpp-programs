#include <iostream>

using namespace std;
//call by value
void pourchai(int cups){
    cups = cups +5;
    cout << "Poured cups: " << cups << endl;
}

int main() {
    int chaicups = 2;
    pourchai(chaicups);
    cout << "Total cups are " << chaicups << endl;
    return 0;
}    

