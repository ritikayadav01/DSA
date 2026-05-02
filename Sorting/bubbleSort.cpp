#include <iostream>
#include <vector>
using namespace std;

int main() {
  int n;
  cout << "Enter the size of the array: ";
  cin >> n;

  // Use a vector for dynamic size
  vector<int> arr(n); 

  cout << "Enter the array elements: ";
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }

  // Bubble sort 
  for (int i = 0; i < n - 1; i++) {
    for (int j = i + 1; j < n; j++) {
      if (arr[j] < arr[i]) {
        swap(arr[i], arr[j]);
      }
    }
  }

  cout << "Sorted Array: ";
  for (int i = 0; i < n; i++) {
    cout << arr[i] << " ";
  }
  return 0;
}