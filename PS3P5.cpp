#include <iostream>
using namespace std;
int main()

{
	//input pahse
	float fixedcost, ppu, cpu, breakeven;
	cout << "What are the fixed costs?: $";
	cin >> fixedcost;
	cout << "What is the price per unit?: $";
	cin >> ppu;
	cout << "What are the costs per unit?: $";
	cin >> cpu;
	//processing phase
	breakeven = (fixedcost / (ppu - cpu));
	//output phase
	cout << "Break Even Point: " << breakeven << endl;
	
	return 0;
}
