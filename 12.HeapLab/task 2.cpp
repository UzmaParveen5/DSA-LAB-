void deleteMinHeap(int heap[], int& size)
{
    if (size == 0)
    {
        cout << "Heap is empty!";
        return;
    }

    heap[0] = heap[size - 1];
    size--;

    int i = 0;

    while (2 * i + 1 < size)
    {
        int smallest = 2 * i + 1;

        if (2 * i + 2 < size &&
            heap[2 * i + 2] < heap[smallest])
        {
            smallest = 2 * i + 2;
        }

        if (heap[i] <= heap[smallest])
            break;

        swap(heap[i], heap[smallest]);

        i = smallest;
    }
}

//////

void deleteMaxHeap(int heap[], int& size)
{
    if (size == 0)
    {
        cout << "Heap is empty!";
        return;
    }

    heap[0] = heap[size - 1];
    size--;

    int i = 0;

    while (2 * i + 1 < size)
    {
        int largest = 2 * i + 1;

        if (2 * i + 2 < size &&
            heap[2 * i + 2] > heap[largest])
        {
            largest = 2 * i + 2;
        }

        if (heap[i] >= heap[largest])
            break;

        swap(heap[i], heap[largest]);

        i = largest;
    }
}