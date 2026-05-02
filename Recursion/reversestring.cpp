#include <iostream>
using namespace std;
//use the refernece operator for taking the string 
void  reversestring(string &str,int i,int j)
{
  //base case
  if(i>j)
  {
    return ;
  }
  else
  {
    swap(str[i],str[j]);
    i++;
    j--;
  }
  reversestring(str, i, j);
}
int main() {
 string s="abcde";
 reversestring(s,0,s.length()-1);
  cout<<s<<endl; 
}