#include <iostream>
using namespace std;
int  sum(int arr[],int size)
{
  int ans=0;
  //no element in the array 
  if(size==0)
  {
    return 0;
  }
  // only one element in the array 
    if(size==1)
    {
      return arr[0];
    }
  // calculated for one now do it for further 
  else{
    ans=arr[0]+sum(arr+1,size-1);
  }
  return ans;
}
int main() {
  int arr[]={1,2,3,4,5,6};
  int ans =sum(arr,6);
  cout<<ans<<endl;
  
  
  
}