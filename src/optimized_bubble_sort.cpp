template <typename T>

T optimizedBubbleSort(int arrLength, T* arr) {
    for (int i = 0; i < arrLength - 1; i++) {
        T key;
        bool flag = false;
        for (int j = 0; j < arrLength - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                flag = true;
                key = arr[j + 1];
                arr[j + 1] = arr[j];
                arr[j] = key;
            }
        }
        if (flag == false) break;
    }
    return *arr;
}