#include <iostream>
using namespace std;

void bubblesort(int *arr, int size) {
  if (size == 0 || size == 1) {
    return;
  }
  // keep the last element at the last positon 
  for(int i=0;i<size-1;i++)
    {
      if(arr[i]>arr[i+1])
      {
        swap(arr[i],arr[i+1]);
      }
    }
  //recursive call for the remaing elements
  bubblesort(arr, size-1);
}

int main() 
{ 
  int arr[] = {2, 3, 1, 5, 4};
  bubblesort(arr, 5);
  for(int i=0;i<5;i++)
    {
      cout<<arr[i]<<" ";
    }
           
}