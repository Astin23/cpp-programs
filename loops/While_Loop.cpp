#include <iostream>
#include <string>
using namespace std;

int main() {
    int teaCups;

    cout << "Enter number of tea cups to server: ";
    cin >> teaCups;

    //While Loop
    while(teaCups > 0) {
        cout << "Serving a cup of tea \n" <<  teaCups << " remaining" << endl;
        teaCups--;
    }
    cout << "All tea served!" << endl;    

    return 0;
}
