#include <bits/stdc++.h>
using namespace std;

void printVec(vector<int> &v) {
    cout << "size: " << v.size() << endl;
    for (int i=0; i < v.size(); ++i) {
        cout << v[i] << " ";
    }
    cout << endl;     
}

int main(){
    int N;
    cin >> N;
    vector<vector<int>> v;
    for (int i=0; i<N; ++i) {
        int n;
        cin >> n;
        v.push_back(vector<int>()); // add an empty vector to the main vector
        for (int j=0; j<n; ++j) {
            int x;
            cin >> x;
            v[i].push_back(x); // add elements to the inner vector
        }

    }
    for (int i=0; i< v.size(); ++i) {
        printVec(v[i]); // print each inner vector 
    }

  cout << v[0][1] << endl; // access specific element in the nested vector
}
