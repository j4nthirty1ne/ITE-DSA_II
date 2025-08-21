#include <iostream>
using namespace std;

// Recursive binary search function
int binarySearch(int arr[], int left, int right, int target) {
    
    // Base case: if range is invalid
    if (left > right) {    
        return -    1; 
    }

    int mid = left + (right - left) / 2; 
    
    // Check mid element:
    if (arr[mid] == target) {
        return mid; 
    }

    // Check if target is smaller than mid element:
    else if (arr[mid] > target) {
        return binarySearch(arr, left, mid - 1, target); 
    } 
    else {
        return binarySearch(arr, mid + 1, right, target); 
    }
}

int main() {

    int arr[] = {5, 10, 12, 15, 23, 33, 44, 60};
    int size = sizeof(arr) / sizeof(arr[0]);

    int target;
    cout << "Enter the number to search: ";
    cin >> target;
    
    int result = binarySearch(arr, 0, size - 1, target);

    if (result != -1) {
        cout << "Element found at index: " << result << endl;
    } 
    else {
        cout << "Element not found." << endl;
    }
    return 0;
}
