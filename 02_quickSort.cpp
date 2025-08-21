#include <iostream>
using namespace std;

int PartitionIt(int arr[], int left, int right, int pivot) {
    int leftPtr = left - 1; // 
    int rightPtr = right;

    while (true) {
        while (arr[++leftPtr] < pivot) {  // move right
        }
        while (rightPtr > 0 && arr[--rightPtr] > pivot) {
            // move left
        }
        
        // When pointers cross, partitioning is done.
        if (leftPtr >= rightPtr) {
            break;
        } 
        
        // If the left pointer is less than the right pointer, swap the elements.
        else {
            swap(arr[leftPtr], arr[rightPtr]);
        }
    }

    // place the pivot in its correct sorted position.
    swap(arr[leftPtr], arr[right]);
    return leftPtr;
}

void recQuickSort(int arr[], int left, int right) {
    // Base case: if the sub-array has 1 or 0 elements, it's already sorted.
    if (left >= right) {
        return; 
    } 
    else {
        int pivot = arr[right];
        int partition = PartitionIt(arr, left, right, pivot);
        
        //  recursively sort the left and right sub-arrays
        recQuickSort(arr, left, partition - 1);
        recQuickSort(arr, partition + 1, right);
    }
}

void quickSort(int arr[], int size) {
    recQuickSort(arr, 0, size - 1);
}

void printArray(const int arr[], int size) {
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {24, 2, 45, 20, 56, 75, 2, 56, 99, 53, 12};
    int size = sizeof(arr) / sizeof(arr[0]);
    
    cout << "Original array: ";
    printArray(arr, size);
    
    quickSort(arr, size); 
    
    cout << "Sorted array: ";
    printArray(arr, size);
    
    return 0;
}
