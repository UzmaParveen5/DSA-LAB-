void insertMinHeap(int heap[], int& size, int value)
{
    size++;
    int i = size - 1;

    heap[i] = value;

    while (i != 0 && heap[(i - 1) / 2] > heap[i])
    {
        swap(heap[i], heap[(i - 1) / 2]);

        i = (i - 1) / 2;
    }
}

//////


void insertMaxHeap(int heap[], int& size, int value)
{
    size++;
    int i = size - 1;

    heap[i] = value;

    while (i != 0 && heap[(i - 1) / 2] < heap[i])
    {
        swap(heap[i], heap[(i - 1) / 2]);

        i = (i - 1) / 2;
    }
}