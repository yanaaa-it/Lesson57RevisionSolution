#include"logic.h"
// Task 03 [The Number of rows with a large number of positive elements]
// Количество строк с большим количество положительных элементов
// 
// Дана математическая прямоугольная матрица размером N на M.
// Необходимо разработать функцию (или программу), которая находит
// количество строк, в которых положительных элементов больше 
// чем всех остальных (отрицательных и нулевых).
//O(n*m)
int count_rows_with_more_positive_values(int matrix[DEFAULT_SIZE][DEFAULT_SIZE], int n, int m) {
	int total = 0;
	if (n <= 0 || m <= 0) {
		return -1;
	}
	for (int i = 0; i < n; i++)
	{
		int positive = 0;
		for (int j = 0; j < m; j++) {
			if (matrix[i][j] > 0) {
				positive++;
			}
		}
		if (positive > m / 2) {
			total++;
		}
	}
	return total;
}