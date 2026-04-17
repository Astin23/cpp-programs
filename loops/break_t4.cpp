#include <iostream>
#include <string>
using namespace std;
int main() {
    string response;

    while(true){
          cout << "Do you want more tea (yes/no): ";
          getline(cin, response);
          if(response == "no"){
            //exit the loop
            break;

     } 
    cout << "You ordered more tea! \n";

  }
cout << "Thank you! Come again!" << endl;

return 0;

}
