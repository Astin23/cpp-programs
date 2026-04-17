#include<bits/stdc++.h>
using namespace std;
void print(set<string> &s) {
    for(string value : s) {
        cout << value << endl;
 }
}
int main() {
    set<string> s;
    s.insert("abc"); //log(n)
    s.insert("def");
    s.insert("ghi");
    s.insert("abc");
    auto it = s.find("def"); //log(n)
    if(it != s.end()) {
        cout << "Found: " << *it << endl;
    }
    print(s);
}
