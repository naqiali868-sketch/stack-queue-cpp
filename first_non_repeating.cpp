#include <iostream>
#include <queue>
#include <string>
using namespace std;
void firstNonRepeating(const string& s){
    int freq[256]={0}; queue<char> q;
    for(char c:s){ freq[(unsigned char)c]++; q.push(c); while(!q.empty()&&freq[(unsigned char)q.front()]>1) q.pop(); if(q.empty()) cout<<"-1 "; else cout<<q.front()<<' '; }
    cout<<"\n";
}
int main(){ firstNonRepeating("aabc"); return 0; }
