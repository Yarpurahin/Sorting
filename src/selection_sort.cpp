template <typename T>

T selectionSort(int arrLength, T* arr)
{
	T min, key = 0;
	for (int i = 0; i < arrLength; i++)
	{
		min = i;
		for (int j = i + 1; j < arrLength; j++)
			min = (arr[j] < arr[min]) ? j : min;
		if (i != min)
		{
			key = arr[i];
			arr[i] = arr[min];
			arr[min] = key;
		}
	}
	return *arr;
}
