#include <iostream>
#include <array>
using namespace std;

int main(){
	int n;
	cout << "Enter the size of list: ";
	cin >> n;
	int arr[n];
	for (int i = 0; i < n; i++){
		cin >> arr[i];
	}
	if (n % 2 == 0){
		int mid2 = n/2;
		int mid1 = n/2 - 1;
		int mid = (arr[mid2] + arr[mid1])/2;
		cout << "middle number (average): " << mid << '\n';
	}
	else {
		int mid;
		mid = n/2;
		cout << "middle number: " << arr[mid] << '\n';
	}
	return 0;
}
