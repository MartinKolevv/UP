#include <iostream>

void PrintMatrix(int** matrix, int rows, int cols) {

	for (int i = 0; i < rows; i++) {
		for (int j = 0; j < cols; j++) {
			std::cout << matrix[i][j] << ' ';
		}

		std::cout << '\n';
	}
}

int* SumByRow(int** matrix, int rows, int cols) {

	int* result = new int[rows];

	for (int i = 0; i < rows; i++) {

		int sum = 0;

		for (int j = 0; j < cols; j++) {
			sum += matrix[i][j];
		}

		result[i] = sum;
	}

	return result;
}

int* SumByCol(int** matrix, int rows, int cols) {

	int* result = new int[cols];

	for (int j = 0; j < cols; j++) {

		int sum = 0;

		for (int i = 0; i < rows; i++) {
			sum += matrix[i][j];
		}

		result[j] = sum;
	}

	return result;
}

void PrintArray(const int array[], int size) {

	for (int i = 0; i < size; i++) {
		std::cout << array[i] << ' ';
	}

	std::cout << '\n';
}

int main() {

	int rows, cols;

	std::cin >> rows >> cols;

	if (rows <= 0 || cols <= 0) {
		return -1;
	}

	int** matrix = new int* [rows];

	for (int i = 0; i < rows; i++) {
		matrix[i] = new int[cols];
	}

	for (int i = 0; i < rows; i++) {

		for (int j = 0; j < cols; j++) {

			do {
				std::cin >> matrix[i][j];
			} while (matrix[i][j] < -50 || matrix[i][j] > 50);
		}
	}

	PrintMatrix(matrix, rows, cols);

	int* rowSums = SumByRow(matrix, rows, cols);
	int* colSums = SumByCol(matrix, rows, cols);

	PrintArray(rowSums, rows);
	PrintArray(colSums, cols);

	delete[] rowSums;
	delete[] colSums;

	for (int i = 0; i < rows; i++) {

		delete[] matrix[i];
	}



	delete[] matrix;

	return 0;
}