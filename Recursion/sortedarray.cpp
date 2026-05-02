#include <iostream>
using namespace std;
bool issorted(int arr[],int size)
{
  // if only one element is given or nothing is given it is already in sorted form 
  if(size==0 || size==1)
  {
    return 1;
  }
  // solve for only one case 
  if(arr[0]>arr[1])
  {
    return 0;
  }
  else{
    return issorted(arr+1,size-1);
  }
}
int main() {
  int arr[]={1,2,3,6,11};
  bool ans=issorted(arr,5);
  if(ans==1)
  {
    cout<<"The array is sorted "<<endl;
  }
  else{
    cout<<"the array is not sorted "<<endl;
  } 
}