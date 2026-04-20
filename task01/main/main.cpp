#include <iostream>
using namespace std;
#define DEFAULT_SIZE 100

int main() {
	int matrix[DEFAULT_SIZE][DEFAULT_SIZE];

	int n;
	cout << "Input size of matrix: ";
	cin >> n;

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> matrix[i][j];
		}
	}


	int min = matrix[0][0];
	int max = matrix[0][0];

	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (matrix[i][j] < min) {
				matrix[i][j] = min;
			}
			if (matrix[i][j] > min) {
				matrix[i][j] = max;
			}
		}
	}

	cout << "min elem: " << min << endl;
	cout << "max elem: " << max << endl;


	return 0;
}