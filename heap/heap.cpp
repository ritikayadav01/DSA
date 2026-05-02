#include <iostream>
using namespace std;
#include <array>
class heap
{
public:
    int arr[100];
    int size;
    heap()
    {
        arr[0] = -1;
        size = 0;
    }
    // insertion
    void insert(int val)
    {
        size = size + 1;
        int index = size;
        arr[size] = val;
        // take the inserted element at the correct position
        while (index > 1)
        {
            int parent = index / 2;
            if (arr[parent] < arr[index])
            {
                swap(arr[parent], arr[index]);
                index = parent;
            }
            else
            {
                return;
            }
        }
    }
    // deletion
    void deletion()
    {
        // overwrite the value
        arr[1] = arr[size];
        // remove that element
        size--;
        // now check for valid heap from the root
        int i = 1;
        while (i < size)
        {
            int leftIndex = 2 * i;
            int rightIndex = 2 * i + 1;
            if (leftIndex < size && arr[i] < arr[leftIndex])
            {
                swap(arr[i], arr[leftIndex]);
            }
            else if (rightIndex < size && arr[i] < arr[rightIndex])
            {
                swap(arr[i], arr[rightIndex]);
            }
            else
            {
                return;
            }
        }
    }
    void print()
    {
        for (int i = 1; i <= size; i++)
        {
            cout << arr[i] << " ";
        }
    }
};


void heapify(int arr[], int n, int i)
{
    int largest = i;
    int leftIndex = 2 * i;
    int rightIndex = 2 * i + 1;
    if (leftIndex <= n && arr[i] < arr[leftIndex])
    {
        largest = leftIndex;
    }
    if (rightIndex <= n && arr[i] < arr[rightIndex])
    {
        largest = rightIndex;
    }
    if (largest != i)
    {
        swap(arr[largest], arr[i]);
        heapify(arr, n, largest);
    }
}

void heapSort(int arr[], int n )
{
    int size=n;
    while(size>1)
    {
        // swap the first and last element the largest is at the right position 
        swap(arr[size],arr[1]);

        size--;
        // heapify it for the 1st index 
        heapify(arr,size,1);
    }
}

int main()
{
    heap h;
    h.insert(60);
    h.insert(50);
    h.insert(40);
    h.insert(30);
    h.insert(20);
    h.insert(55);
    h.insert(70);
    h.print();
    cout << endl;
    h.deletion();
    h.print();
    cout << endl;
    int arr[6] = {-1, 54, 53, 55, 52, 50};
    int n = 6;
    int i = n / 2;
    for (int i = n / 2; i > 0; i--)
    {
        heapify(arr, 6, i);
    }
    for (int i = 1; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    heapSort(arr,n);
    for (int i = 1; i <= n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

}