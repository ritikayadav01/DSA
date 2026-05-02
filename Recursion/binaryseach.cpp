#include <iostream>
using namespace std;
bool search(int *arr,int s,int e,int key)
{
  if(s>e)
  {
    return 0;
  }
  int mid=(s+e)/2;
  //base case 
  if(arr[mid]==key)
  {
    return 1;
  }
    //element is present in the left part 
  else if(arr[mid]>key)
  {
    return search(arr, s,mid-1,key);
  }
  else{
    return search(arr,mid+1,e,key);
  }
  
}
int main() {
  int arr[]={1,2,3,4,5,6};
  int found=search(arr,0,5,6);
  
  if(found)
  {
    cout<<"element is present "<<endl;
  }
  else{
    cout<<"element is not present "<<endl;
  } 
}