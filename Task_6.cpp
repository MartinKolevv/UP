#include <iostream>

bool RemoveAll(int*& arr, int& size, int number) {
	int newSize = size;

	for (int i = 0; i < size; i++) {

		if (arr[i] == number) {
			newSize--;
		}
	}

	if (newSize == size) {
		return false;
	}

	int* newArr = new int[newSize];
	int index = 0;

	for (int i = 0; i < size; i++) {
		if (arr[i] != number) {
			newArr[index] = arr[i];
			index++;
		}
	}

	delete[] arr;

	arr = newArr;
	size = newSize;

	return true;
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

	std::cout << std::boolalpha << RemoveAll(arr, size, number) << '\n';

	for (int i = 0; i < size; i++) {

		std::cout << arr[i] << ' ';
	}

	std::cout << '\n';


	delete[] arr;
	return 0;
}