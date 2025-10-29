template <typename T>

T bubbleSort(int arrLength, T* arr) {
    for (int i = 0; i < arrLength - 1; i++) {
        T key;
        for (int j = 0; j < arrLength - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                key = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = key;
            }
        }
    }
    return *arr;
}