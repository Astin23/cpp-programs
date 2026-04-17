#include <iostream>
using namespace std;
int checkTemerature(int temperature) {
    return temperature;
}
//declaration of function
void serveTea(int cups);
void makeTea() {
    cout << "Boiling water, adding tea leaves, and steeping the tea." << endl;
}
int main() {
    int temp = checkTemerature(25);
    cout << temp;
    makeTea(); // calling a function
    serveTea(3);
    return 0;
}
//definition of function
void serveTea(int cups) {
    cout << "Serving " << cups << " cups of tea." << endl;
}
// Lamda function 
// auto addSugar = [](int sugarCubes) {
//     return sugarCubes + 2;
// };
// int mainLambda() {
//     int sugar = 3;
//     int totalSugar = addSugar(sugar);
//     cout << "Total sugar cubes: " << totalSugar << endl;
//     return 0;
// }
