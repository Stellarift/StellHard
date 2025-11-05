#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


//Задание 2(hard)
/*int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));
	const int n = 5;
	int g[n][n];

	cout << "Исходная матрица сложности: " << endl;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (i == j) {
				g[i][j] = 0;
			}
			else {
				g[i][j] = rand() % 20 + 1;
			}
			cout << g[i][j] << "\t";
		}
		cout << endl;
	}
	//Алгоритм Флойда-Уоршела
	for (int k = 0; k < n; k++) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (g[i][k] + g[k][j] < g[i][j]) {
					g[i][j] = g[i][k] + g[k][j];
				}
			}
		}
	}
	cout << "\nМатрица кратчайших расстояний: " << endl;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cout << g[i][j] << "\t";
		}
		cout << endl;
	}
	return 0;

}*/

//Задание 1(hard)
int main() {
	setlocale(LC_ALL, "ru");
	srand(time(NULL));

	const int size1 = 8;
	const int size2 = 6;

	int arr1[size1];
	int arr2[size2];

	cout << "Первый массив: ";
	for (int i = 0; i < size1; i++) {
		arr1[i] = rand() % 100;
		cout << arr1[i] << " ";
	}
	cout << endl;

	cout << "Второй массив: ";
	for (int i = 0; i < size2; i++) {
		arr2[i] = rand() % 100;
		cout << arr2[i] << " ";
	}
	cout << endl;

	int minDist = 100;
	for (int i = 0; i < size1; i++) {
		for (int j = 0; j < size2; j++) {
			int dist = arr1[i] - arr2[j];
			if (dist < 0) {
				dist = -dist;
			}
			if (dist < minDist) {
				minDist = dist;
			}
		}
	}
	cout << "Минимальное расстояние: " << minDist << endl;
	return 0;
}
