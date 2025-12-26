#include<iostream>
#include<iomanip>
#include"mytemperature.h"
using namespace std;
int main()
{
	cout << left << setw(10) << "Celsius" << setw(10) << "Faharenheit"
		<< "|" << setw(10) << "Faharenheit" << setw(10) << "Celsius" << endl;
	double c = 40.0;
	double f = 120.0;
	for (int i = 0; i < 10; i++) {
		double f_res = celsius_to_fah(c);
		double c_res = fahrenheit_to_cels(f);
		cout << left << setw(10) << fixed << setprecision(1) << c << setw(10) << fixed << setprecision(1)
			<< f_res << "|" << setw(10) << fixed << setprecision(1) << f << setw(10) <<
			fixed << setprecision(2) << c_res << endl;
		c -= 1.0;
		f -= 10.0;
	}
	return 0;
}