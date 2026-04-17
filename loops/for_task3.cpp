#include <iostream>
#include <string>
using namespace std;

int main() {
    int teaCups = 5;
    int i =500;
    for (int i=1 ; i <= teaCups ; i++ ){
        cout << "Serving cup number " << i << endl;
    }
    cout << i;
    cout << "Outside of loop";

    return 0;
}

