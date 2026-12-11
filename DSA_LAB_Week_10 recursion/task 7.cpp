
#include <iostream>
using namespace std;


int findMax(int arr[], int size)
{
    
    if (size == 1)
    {
        return arr[0];
    }

    
    int max = findMax(arr, size - 1);

    if (arr[size - 1] > max)
    {
        return arr[size - 1];
    }

    return max;
}


bool subsetSum(int arr[], int size, int target)
{
   
    if (target == 0)
    {
        return true;
    }

   
    if (size == 0)
    {
        return false;
    }

    
    if (arr[size - 1] > target)
    {
        return subsetSum(arr, size - 1, target);
    }

    
    return subsetSum(arr, size - 1, target - arr[size - 1])
        || subsetSum(arr, size - 1, target);
}


void removeMax(int arr[], int size, int max)
{
    if (size == 0)
    {
        return;
    }

    if (arr[size - 1] == max)
    {
        
        removeMax(arr, size - 1, max);

       
        return;
    }
}


void copyWithoutMax(int arr[], int result[],
    int size, int max, int& index)
{
    if (size == 0)
    {
        return;
    }

    if (arr[0] != max)
    {
        result[index] = arr[0];
        index++;
    }

    copyWithoutMax(arr + 1, result, size - 1, max, index);
}


int findMagic(int arr[], int size)
{
    
    if (size < 2)
    {
        return -1;
    }

    
    int max = findMax(arr, size);

    
    int remaining[size - 1];
    int index = 0;

    copyWithoutMax(arr, remaining, size, max, index);

    
    if (subsetSum(remaining, size - 1, max))
    {
        return max;
    }

   
    return findMagic(remaining, size - 1);
}


int main()
{
    int arr[] = { 2, 3, 5, 8, 13 };
    int size = 5;

    int result = findMagic(arr, size);

    cout << "Magic Number: " << result << endl;

    return 0;
}
