#include<iostream>
using namespace std;
int main()
{
	bool lock[101] = { false };
	for (int i = 1; i <= 100; i++) {
		for (int j = i; j <= 100; j += i) {
			lock[j] = !lock[j];
		}
	}
	cout << "开着的柜子号码是：";
	for (int i = 1; i <= 100; i++) {
		if(lock[i]) {
			cout << i << " ";
		}
	}
	cout << endl;
	return 0;
}

