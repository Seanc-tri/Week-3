#include <iostream>
using namespace std;
int main()

{
    //input phase
    double pprice, cprice, percentage;
    cout << "What was the purchase price of the stock?: $";
    cin >> pprice;
    cout << "What is the current price of the stock?: $";
    cin >> cprice;
    //processing phase
    percentage = ((cprice - pprice) / pprice) * 100;
    //output phase
    cout << "Percentage Change of Stock: " << percentage << "%" << endl;
    
    return 0;
}