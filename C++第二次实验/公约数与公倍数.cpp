#include<iostream>
using namespace std;
void calculate(int x, int y, int& gcd, int& lcm) {
	int m = x, n = y;
	while (n != 0) {
		int temp = n;
		n = m % n;
		m = temp;
	}
	gcd = m;
	lcm = x * y / m;
}
int main()
{
	int x, y, gcd, lcm;
	cin >> x >> y;
	calculate(x, y, gcd, lcm);
	cout << "最大公约数为：" << gcd << endl;
	cout << "最小公倍数为：" << lcm << endl;
	return 0;
}