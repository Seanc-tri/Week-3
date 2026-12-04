#include <iostream>
using namespace std;
int main()
{
    //input phase
    int subtotal, tip, total;
    cout << "Enter the subtotal for the meal: $";
    cin >> subtotal;
    //processing phase
    tip = subtotal * 0.15;
    total = subtotal + tip;
    //output phase
    cout << "Subtotal: $" << subtotal << endl;
    cout << "Tip (15%): $" << tip << endl;
    cout << "Total: $" << total << endl;

    return 0;
}