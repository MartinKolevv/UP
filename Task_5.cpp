#include <iostream>

bool IsAverage(double average, double current) {


	double epsilon = 0.000000001;

	return ((average - current) > -epsilon && (average - current) < epsilon);

}

int FindIndex(const double* arr, int size) {

	if (size < 2) {
		return -1;
	}


	for (int i = size - 1; i >= 0; i--) {

		double average;

		if (i == size - 1) {
			average = arr[i - 1];
		}
		else if (i == 0) {
			average = arr[i + 1];
		}
		else
		{
			average = (arr[i - 1] + arr[i + 1]) / 2;
		}

		if (IsAverage(average, arr[i])) {
			return i;
		}

	}
	return 1;
}



int main() {

	int size;

	std::cin >> size;

	if (size < 0) {
		return -1;
	}

	double* arr = new double[size];

	for (int i = 0; i < size; i++) {

		std::cin >> arr[i];
	}

	std::cout << FindIndex(arr, size);

	delete[] arr;
	return 0;
}