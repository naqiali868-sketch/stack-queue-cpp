#include <iostream>
#include <stack>
#include <string>
using namespace std;
string reverseString(string s) { stack<char> st; for (char c:s) st.push(c); for (int i=0;i<(int)s.size();i++){s[i]=st.top();st.pop();} return s; }
int main() { cout << reverseString("hello") << "\n"; return 0; }
