void heapSortAscending(int arr[], int n)
{
    int heap[100];
    int size = 0;

    
    for (int i = 0; i < n; i++)
    {
        insertMinHeap(heap, size, arr[i]);
    }

    
    for (int i = 0; i < n; i++)
    {
        arr[i] = heap[0];
        deleteMinHeap(heap, size);
    }
}


//////

void heapSortDescending(int arr[], int n)
{
    int heap[100];
    int size = 0;

    
    for (int i = 0; i < n; i++)
    {
        insertMaxHeap(heap, size, arr[i]);
    }

    
    for (int i = 0; i < n; i++)
    {
        arr[i] = heap[0];
        deleteMaxHeap(heap, size);
    }
}