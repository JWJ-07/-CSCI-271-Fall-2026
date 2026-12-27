///Joshua Williams-Jack 
///Assignment 6

#include <iostream> 
using namespace std; 

int main() { 
    const int SIZE = 8; // Fixed number of elements in the array
    int arr[SIZE] = {11, 22, 33, 44, 55, 66, 77, 88}; // Sorted array to search

    int target; // Stores the number the user wants to find
    cout << "Enter a number to search for: "; // Tells the user to input a number to search for
    cin >> target; // Reads the target number from standard input

    int low = 0; // Lower bound of the current search range
    int high = SIZE - 1; // Upper current search range 
    int foundIndex = -1; // Stores the index if found. -1 indicates not found

    while (low <= high) { // Continues while the search range is not empty
        int mid = (low + high) / 2; // Calculates the middle index of the range

        if (arr[mid] == target) { // Checks if the middle element matches target
            foundIndex = mid; // Saves the matching index
            break; // Stop searching once found
        } else if (arr[mid] < target) { // Target must be in the upper half
            low = mid + 1; // Move the lower bound up past mid
        } else { // Target must be in the lower half (arr[mid] > target)
            high = mid - 1; // Move the upper bound down before mid
        }
    } // End of binary search loop

    if (foundIndex != -1) { // Check whether a valid index was recorded
        cout << target << " found at index " << foundIndex << endl; // Prints location match
    } else { // Target was not present in the array
        cout << target << " not found" << endl; // Prints not found message
    } 

    return 0;
} 
