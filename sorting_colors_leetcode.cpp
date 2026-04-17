#include <iostream>
#include <string>
using namespace std;

int main() {
    char ch;
    string str;

    cin >> ch;         
    getline(cin, str);      

    int charCount = 0;
    for (char c : str) {
        if (c != ' ') {
            charCount++;
        }
    }

    int wordCount = 0;
    bool inWord = false;

    for (char c : str) {
        if (c != ' ' && !inWord) {
            wordCount++;
            inWord = true;
        } else if (c == ' ') {
            inWord = false;
        }
    }

    cout << "Number of characters: " << charCount << endl;
    cout << "Number of words: " << wordCount << endl;

    return 0;
}
