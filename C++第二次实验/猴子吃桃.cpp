#include<iostream>
using namespace std;
int peach(int day) {
	if (day == 10) {
		return 1;
	}
	return (peach(day + 1) + 1) * 2;
}
void printnum() {
	int num1 = peach(1);
	cout << "猴子第一天摘的桃子数量为：" << num1 << endl;
}
int main()
{
	printnum();
	return 0;
}