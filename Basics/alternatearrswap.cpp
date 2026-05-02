#include<iostream>
using namespace std ;
int main(){
    int n;
    cout<<"enter the size of array ";
    cin>>n;
    int arr[n];
    cout<<"take input in array ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    cout<<"printing the array ";
    // int start=arr[0];
    for(int i=0;i<n-1;i++)
    {
        swap(arr[i],arr[i+1]);
        i++;
    }
for(int i=0;i<n;i++)
    {
        cout<<arr[i]<<" ";
    }

    }

