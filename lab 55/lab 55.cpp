#include<iostream>
using namespace std;
int main() {
	int arr[5];
	int *ptr;
	for (int i = 0; i < 5; i++) {
		cout << "input 5 element in arr[" << i << "]:";
		cin >> arr[i];
	}
	for (int i = 0; i < 5; i++) {
		ptr = &arr[i];
		cout << "element-" << i << ":" << *ptr << endl;
	}
}
