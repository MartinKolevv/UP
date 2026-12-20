#include <iostream>

void BubbleSort(int* arr, int size) {

	for (int i = 0; i < size - 1; i++) {

		for (int j = 0; j < size - i - 1; j++) {

			if (arr[j] > arr[j + 1]) {

				int temp = arr[j];
				arr[j] = arr[j + 1];
				arr[j + 1] = temp;
			}
		}
	}
}

int* BinarySearch(int* arr, int size, int number) {

	int left = 0;
	int right = size - 1;

	int* result = NULL;

	while (left <= right) {

		int mid = left + (right - left) / 2;

		if (arr[mid] == number) {

			result = &arr[mid];
			right = mid - 1;
		}
		else if (arr[mid] < number) {
			left = mid + 1;
		}
		else {
			right = mid - 1;
		}
	}


	return result;
}

int main() {

	int size;

	std::cin >> size;

	if (size < 0) {
		return -1;
	}

	int* arr = new int[size];

	for (int i = 0; i < size; i++) {
		std::cin >> arr[i];
	}


	int number;

	std::cin >> number;

	BubbleSort(arr, size);

	int* result = BinarySearch(arr, size, number);

	if (result != NULL) {
		std::cout << "Found: " << *result << '\n';
		std::cout << "Index: " << result - arr << '\n';
	}
	else {
		std::cout << "Not found!";
	}



	delete[] arr;

	return 0;
}