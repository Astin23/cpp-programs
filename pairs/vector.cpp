#include <bits/stdc++.h>
using namespace std;

void printVec(vector<int> v) {
    cout << "size: " << v.size() << endl;
    for (int i=0; i < v.size(); ++i) {
        //v.size() -- is O(1) operation
        cout << v[i] << " ";
    }
    cout << endl;   
}
int main(){
    vector<int> v;
    v.push_back(7); 
    v.push_back(6);
    printVec(v);
    v.pop_back(); // removes last element
    printVec(v);
    vector<int> v2 = v; // O(n) operation, creates a copy of vector v
}