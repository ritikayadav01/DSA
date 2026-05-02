#include <iostream>
using namespace std;
bool search(int arr[],int size,int key)
{
  //base case 
  if(size==0)
  {
    return 0;
  }
  // find it in the remaining array 
  if(arr[0]==key)
  {
    return 1;
  }
  else{
    return search(arr+1, size-1, 4);
  }
}
int main() {
  int arr[]={1,2,3,4,5,6};
  int found=search(arr,6,4);
  
  if(found)
  {
    cout<<"element is present "<<endl;
  }
  else{
    cout<<"element is not present "<<endl;
  } 
}