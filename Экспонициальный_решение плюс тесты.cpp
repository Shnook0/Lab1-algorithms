#include <vector>
#include <iostream>
using namespace std;
int bisect(vector<int>& array,int find, int st,int end){
	int r=end;
	int l=st;
	if (l>r) return l;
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
	return l;
}
bool exponential_search(vector<int>& a1,vector<int>& a2){
	int lena2=a2.size();
	int start=0;
	int d;
	int step=1;
	int added=step-1;
	for (auto i :a1){
		while ((start+added)<lena2 and a2[start+added]<i ){
			step=step*2;
			added=step-1;}
		if ((start+added)<lena2){
			d=bisect(a2,i,start,start+added);
			if (a2[d]==i){return true;}
			else{
				start=d;
				step=1;
				added=step-1;
			}
		}
		else{
			d=bisect(a2,i,start,lena2-1);
			if (a2[d]==i){return true;}
			else{
				start=d;
				step=1;
				added=step-1;
			}
		}
	}
	return false;
}

// Тесты:
int main() {
    vector<int> A1 = {10, 20, 30};
    vector<int> A2 = {15, 25, 35};
    // Ожидается false: общих элементов нет.
    bool result = exponential_search(A1, A2);
    cout << "Тест 1. Ожидалось false, получено " << boolalpha << result << endl;

    A1 = {1, 2, 3};
    A2 = {0, 2, 4};
    // Ожидается true: общее число 2.
    result = exponential_search(A1, A2);
    cout << "Тест 2. Ожидалось true, получено " << result << endl;

    A1 = {7};
    A2 = {1, 3, 5, 7};
    // Ожидается true: число 7 стоит в конце второго массива.
    result = exponential_search(A1, A2);
    cout << "Тест 3. Ожидалось true, получено " << result << endl;

    return 0;
}
