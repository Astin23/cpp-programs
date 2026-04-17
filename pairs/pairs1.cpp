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
    int a[10];
    vector<int> v;
    int n;
    cin >> n;
    for (int i=0; i<n; ++i) {
        int x;
        cin >> x;
        v.push_back(x); // 0(1)
    }
    printVec(v);
  
}    