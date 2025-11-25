#include <iostream>
using namespace std;

// Iterative Binary Search Function
int binarySearch(int arr[], int x, int low, int high)
{
    while (low <= high)
    {
        int mid = low + (high - low) / 2;  // Avoids overflow

        // If element is present at middle
        if (arr[mid] == x)
            return mid;

        // If element is smaller than mid, search left half
        if (arr[mid] > x)
            high = mid - 1;

        // Else search right half
        else
            low = mid + 1;
    }
    return -1;  // Element not found
}

// Function to print array
void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main()
{
    int arr[] = {3, 4, 5, 6, 7, 8, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x = 6;  // Element to search

    cout << "Array: ";
    printArray(arr, n);

    int result = binarySearch(arr, x, 0, n - 1);

    if (result == -1)
        cout << "Element " << x << " is not found in the array." << endl;
    else
    else
        cout << "Element " << x << " is found at index " << result << endl;

    return 0;
}
