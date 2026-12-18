
#include <iostream>
using namespace std;


int findLargest(int arr[], int n) {

    if (n == 1) {
        return arr[0];
    }

    int largest = findLargest(arr, n - 1);

    if (arr[n - 1] > largest) {
        return arr[n - 1];
    }

    return largest;
}


bool subsetSum(int arr[], int n, int target) {

    
    if (target == 0) {
        return true;
    }

    
    if (n == 0 || target < 0) {
        return false;
    }

    
    return subsetSum(arr, n - 1, target - arr[n - 1])
        || subsetSum(arr, n - 1, target);
}


int findMagicNumber(int arr[], int n) {

    
    if (n < 2) {
        return -1;
    }

    
    int largest = findLargest(arr, n);

    
    int temp[100];
    int j = 0;
    bool removed = false;

    for (int i = 0; i < n; i++) {

        if (arr[i] == largest && !removed) {
            removed = true;
        }
        else {
            temp[j] = arr[i];
            j++;
        }
    }

    
    if (subsetSum(temp, j, largest)) {
        return largest;
    }

   
    return findMagicNumber(temp, j);
}

int main() {

    int arr[] = { 2, 3, 5, 8, 13 };
    int n = 5;

    cout << "Array: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    int result = findMagicNumber(arr, n);

    cout << "\n\nMagic Number: " << result << endl;

    return 0;
}
