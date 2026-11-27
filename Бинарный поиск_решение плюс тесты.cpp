# include <iostream>
using namespace std;
#include <vector>
// бинарный поиск обычный:
int binpoisk(const vector<int>& array,int find){
	int r=(int)array.size()-1;
	if (r==-1) return -1;
	int l=0;
	int pivot=(r+l)/2;
	while(l!=r){
		if (array[pivot]<find){
			l=pivot+1;
			pivot=(r+l)/2;
		}
		else{
			r=pivot;
			pivot=(r+l)/2;
		}
		
		
		
	}
	if (array[l]==find) return l;
	else return -1;
}
//решение задачи бин поиском
bool bisearch(const vector<int>& a1, const vector<int>& a2){
	int a1len=a1.size();
	int b=0;
	for (int i =0;i<a1len;i++){
		b=binpoisk(a2,a1[i]);
		if (b!=-1) return true;
		
	}
	return false;
	
}

// Тесты:
int main() {
    vector<int> A1 = {10, 20, 30};
    vector<int> A2 = {15, 25, 35};
    // Ожидается false: общих элементов нет.
    bool result = bisearch(A1, A2);
    cout << "Тест 1. Ожидалось false, получено " << boolalpha << result << endl;

    A1 = {1, 2, 3};
    A2 = {0, 2, 4};
    // Ожидается true: общее число 2.
    result = bisearch(A1, A2);
    cout << "Тест 2. Ожидалось true, получено " << result << endl;

    A1 = {7};
    A2 = {1, 3, 5, 7};
    // Ожидается true: число 7 стоит в конце второго массива.
    result = bisearch(A1, A2);
    cout << "Тест 3. Ожидалось true, получено " << result << endl;

    return 0;
}
