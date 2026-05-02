#include <iostream>
#include <vector>
using namespace std;
int main()
{
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;
    // Use a vector for dynamic size
    vector<int> arr(n);
    cout << "Enter the array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    // selection sort : place the smallest at the correct place
    for (int i = 0; i < n - 1; i++)
    {
        // assume the initial as minimum
        int miniIndex = i;
        // find the minimum in the remaining array
        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[miniIndex])
            {
                // if mini found update the mini
                miniIndex = j;
            }
        }
        if (miniIndex != i)
        {
             int temp = arr[i];
            arr[i] = arr[miniIndex];
            arr[miniIndex] = temp;
        }
    }
        cout << "Sorted Array: ";
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
        return 0;
    
}