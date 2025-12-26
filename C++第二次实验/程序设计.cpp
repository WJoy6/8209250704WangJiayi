#include<iostream>
#include<string>
using namespace std;
const int MaxN = 100;
const double Rate = 0.6;
class Score {
private:
	long No;
	char* Name;
	int Peace;
	int Final;
	int Total;
public:
	Score(long = 0, char* = NULL, int = 0, int = 0, int = 0);
		void Count();
	void ShowScore();
};
Score::Score(long no, char* name, int peace, int final, int total) {
	No = no;
	Name = name;
	Peace = peace;
	Final = final;
	Total = total;
}
void Score::ShowScore() {
	cout << No << "\t" << Name << "\t" << Peace << "\t" << Final << "\t" << Total << "\t";
}
int main()
{
	Score ClassScore1[3];
	Score ClassScore2[3] = {};
	for (int i = 0; i < 3; i++) {
		ClassScore2[i].ShowScore();
		return 0;
	}
}