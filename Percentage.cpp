#include <iostream>
using namespace std;
int main() {
	int num,grade;
	float totalgrade = 0;
	cout << "subject's number:";
	cin >> num;
	for (int i = 1; i <= num; i++) {
		cout << "grade[" << i<<"]" << "=";
		cin >> grade;
		totalgrade += grade;
	}
	float overall , percentage;
	cout << "the student's overall grade:";
	cin >> overall;
	percentage= (totalgrade * 100) / overall;
	cout << "student's percentage in high school:"<<percentage<<"%"<<endl;

	system("pause");
	return 0;
}