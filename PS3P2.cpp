#include <iostream>
using namespace std;
int main()

{
	//input phase
	double price, quantity, value;
	cout << "What is the current stock price of the comapny?: $";
	cin >> price;
	cout << "How much stock do you own in the company?: ";
	cin >> quantity;
	//processing phase
	value = price * quantity;
	//output phase
	cout << "The total value of your stock in the company is: $" << value << endl;
	return 0;
}