template <typename T>

T exchangeSort(int arrLength, T* arr)
{

    int i, j;
    T key;
    for (i = 0; i < arrLength - 1; i++) {
        for (j = i + 1; j < arrLength; j++) {
            if (arr[i] > arr[j]) {
                key = arr[i];
                arr[i] = arr[j];
                arr[j] = key;
            }
        }
    }
    return *arr;
}