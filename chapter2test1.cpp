#include<iostream>
#include<cmath>
using namespace std;
const double PI = 3.14159;

int main()
{
    double a, b, c;
    cout << "Input angle: " << endl;

    //输入验证：
    while (!(cin >> a)) {
        cout << "Invalid input. Please enter a numeric angle: " << endl;
        cin.clear(); // clear error flag
        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // discard invalid input
    }

    b = a * PI / 180;
    c = sqrt((1 - cos(b)) / 2);
    cout << "y=" << c << endl;
    return 0;
}