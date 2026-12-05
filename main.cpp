#include <iostream>
using namespace std;

bool is_sorted(int* a, int n) {
	bool isUpper = true;
	bool isLower = true;

	for (int i = 0; i < n-1; i++) {
		if (a[i] <= a[i + 1])
			isLower = false;
		if (a[i] >= a[i + 1])
			isUpper = false;
		if (!isUpper && !isLower)
			return false;
	}

	return true;
}

int main() {
	int test1[4] = { 1, 2, 2, 3 };
	int test2[5] = { 1, 2, 3, 4, 5 };
	int test3[5] = { 5, 4, 3, 2, 1 };
	int test4[3] = { 2, 1, 3 };

	cout << is_sorted(test1, 4) << endl; //Ожидаемый результат: 0
	cout << is_sorted(test2, 5) << endl; //Ожидаемый результат: 1
	cout << is_sorted(test3, 5) << endl; //Ожидаемый результат: 1
	cout << is_sorted(test4, 3) << endl; //Ожидаемый результат: 0
}
