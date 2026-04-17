#include<bits/stdc++.h>
using namespace std;
void print(multiset<string> &s) {
    for(string value : s) {
        cout << value << endl;
 }
}
int main() {
   multiset<string> s;
    s.insert("abc"); //O(1)
    s.insert("def");
    s.insert("ghi");
    s.insert("abc");
    auto it = s.find("def");//O(1)
    if(it != s.end()) {
        cout << "Found: " << *it << endl;
    }
    print(s);
}
