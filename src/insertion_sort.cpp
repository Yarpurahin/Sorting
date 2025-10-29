template <typename T>

T insertionSort(int arrLength, T* arr)
{
    for (int i = 1; i < arrLength; ++i) {
        T key = arr[i];
        int j = i - 1;

        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
    return *arr;
}

