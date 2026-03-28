#include<iostream>
#include<cmath>
#include<limits>
#include<iomanip>
int main()
{
    using std::cin;
    using std::cout;
    cout<<"Input a four-digit positive integer: ";
    int n;
    while (true) 
    {
        cin >> n;
        if (cin.fail()) 
        {
            cout << "Enter error. Please enter a valid four-digit positive integer: ";
            cin.clear();
            cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            continue;
        }
        bool isFourDigit = (n >= 1000 && n <= 9999);
        bool lowerHalfIsZero = (n % 100 == 0);
        if (!isFourDigit) 
        {
            cout << "Enter error. The range of four-digit positive integers is 1000~9999. Please enter again: ";
            continue;
        } 
        if (lowerHalfIsZero)
        {
            cout <<"Enter error. The last two digits cannot be 00. Please enter again: ";
            continue;
        }
        break; 
    }
    int thousands = n/1000;
    int hundreds = (n/100)%10;
    int tens = (n/10)%10;
    int single_digits = n%10;
    int upper_half = 10*thousands+hundreds;
    int lower_half = 10*tens+single_digits;
    cout<<"Two integers split into integers: "<<upper_half<<"   "<<lower_half<<'\n';
    double ratio = static_cast<double>(upper_half) / lower_half;//只做一次类型转换，避免重复强转。
    double g = std::sqrt(ratio);
    cout << std::fixed << std::setprecision(2) << "sqrt: "<< g << '\n';
    int h = upper_half%lower_half;
    cout<<"Remainder: "<<h<<'\n';
    return 0;
}