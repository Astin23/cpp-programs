#include<bits/stdc++.h>
using namespace std;

int main(){
    queue<string> q;
    q.push("Hello");
    q.push("World");    
    q.push("Queue");
    while(!q.empty()){
        cout<<q.front()<<endl;
        q.pop();
    }
}
