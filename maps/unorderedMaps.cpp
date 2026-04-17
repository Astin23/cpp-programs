#include<bits/stdc++.h>
using namespace std;
void print(unordered_map<int,string> &m) {
  cout << m.size() << endl;
  for (auto &pr :m ) {
    cout << pr.first<< " " << pr.second<< endl;

  }
}
int main() {
    //1. inbuilt implementation of unordered map is based on hash table
    //2. Time complexity
    //3. Valid keys datatype
    unordered_map<int,string> m;
    m[1] = "abc"; // O(1) on average, O(n) in worst case
    m[5] = "cdc";
    m[3] = "acd";
    m[6] = "a";
    m[5] = "cde";
    auto it = m.find(7); //O(1) 
    if (it != m.end())
      m.erase(it); // log(1) 
    print(m);
}   

