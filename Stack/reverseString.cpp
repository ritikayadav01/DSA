#include<iostream>
using namespace std;
#include<stack>
int main()
{
    string st ="riri";
    stack<char>s;
    for(int i=0;i<st.length();i++)
    {
        s.push(st[i]);
    }
    string rev="";
    while(!s.empty())
    {
        char charss=s.top();
        rev=rev+charss;
        s.pop();
    }
    cout<<rev<<endl;
}