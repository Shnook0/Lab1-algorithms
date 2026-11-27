#include <vector>
#include <iostream>
using namespace std;
bool two_poinrets(vector<int>& a1,const vector<int>& a2){
	int a1len = a1.size();
	int a2len = a2.size();
	int i=0;
	int j=0;
	while (i<a1len and j<a2len){
		if (a1[i]==a2[j]) return true;
		else if (a1[i]<a2[j]) i++; 
		else if (a1[i]>a2[j]) j++;
	}
	return false;
}

// Тесты:
int main() {
    vector<int> A1 = {10, 20, 30};
    vector<int> A2 = {15, 25, 35};
    // Ожидается false: общих элементов нет.
    bool result = two_poinrets(A1, A2);
    cout << "Тест 1. Ожидалось false, получено " << boolalpha << result << endl;

    A1 = {1, 2, 3};
    A2 = {0, 2, 4};
    // Ожидается true: общее число 2.
    result = two_poinrets(A1, A2);
    cout << "Тест 2. Ожидалось true, получено " << result << endl;

    A1 = {7};
    A2 = {1, 3, 5, 7};
    // Ожидается true: число 7 стоит в конце второго массива.
    result = two_poinrets(A1, A2);
    cout << "Тест 3. Ожидалось true, получено " << result << endl;

    return 0;
}
