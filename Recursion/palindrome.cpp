#include <iostream>
using namespace std;
//use the refernece operator for taking the string 
bool palindrome(string &s,int i , int j)
{
  // crossed each other 
  if(i>j)
  {
    return 1;
  }
  //base case
  if(s[i]!=s[j])
  {
    return 0;
  }
  else{
    // dont use i-- or j-- here 
    return palindrome(s, i+1, j-1);
  }
}
int main() {
 string s="babbb";
  bool ans=palindrome(s, 0, s.length()-1);
  if(ans==1)
  {
    cout<<"it is a palindrome"<<endl;
  }
  else{
    cout<<"not a palindrome "<<endl;
  } 
}