#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int maxOccurringIndex(int arr[], int n)
{
    int maxCount = 0;

   
    for (int i = 0; i < n; i++)
    {
        int count = 0;

        for (int j = 0; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }

        if (count > maxCount)
        {
            maxCount = count;
        }
    }

    
    int indices[n];
    int k = 0;

    for (int i = 0; i < n; i++)
    {
        int count = 0;

        for (int j = 0; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
            }
        }

        if (count == maxCount)
        {
            indices[k++] = i;
        }
    }

    
    int randomIndex = rand() % k;

    return indices[randomIndex];
}

int main()
{
    srand(time(0));

    int arr[] = { 4, 3, 6, 8, 4, 6, 2, 4, 5, 9, 7, 4 };

    int n = sizeof(arr) / sizeof(arr[0]);

    int index = maxOccurringIndex(arr, n);

    cout << "Maximum occurring element: " << arr[index] << endl;
    cout << "Random index: " << index << endl;

    return 0;
}