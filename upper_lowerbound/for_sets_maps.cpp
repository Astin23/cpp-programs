#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    set<int> s;
    map<int,int> m;
    for(int i = 0; i < n; ++i) {
        int x;
        cin >> x;
        s.insert(x);
        m[x]++;
    }
    for (int i = 0; i < n; ++i) {
        auto it = s.upper_bound(5);
        if(it == s.end()) {
            cout << "Not found";
            return 0;
        }
        cout << (*it) << endl;
    } 
}

