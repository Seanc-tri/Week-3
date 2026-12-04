#include <iostream>
using namespace std;
int main()
{
	//input phase
	float exam1, exam2;
	cout << "Enter your first exam score: ";
	cin >> exam1;
	cout << "Enter your second exam score: ";
	cin >> exam2;
	//processing phase
	float weight1 = exam1 * 0.6;
	float weight2 = exam2 * 0.4;
	float total = weight1 + weight2;
	//output phase
	cout << "Your final score is: " << total << endl;
	return 0;
}