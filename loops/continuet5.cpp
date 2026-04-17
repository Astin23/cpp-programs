#include <iostream>
#include <string>
using namespace std;
int main() {
    string teaTypes[3] = {"green tea", "black tea", "herbal tea"};
    for (int i = 0; i < 5; i++){
        if (teaTypes[i] == "green tea") {
            cout << "Skipping the " << teaTypes[i] << endl;
            continue;
        } 
        cout << "Brewing" << teaTypes[i] << "..." << endl;
    }

    

return 0;

}
