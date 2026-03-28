#include<iostream>
#include<limits>
using std::cout;
using std::cin;

int main()
{
    
    cout << "Enter the amount of money saved: \n";
    double CashAmount;

    while(!(cin>>CashAmount)){
        cout <<"Invalid input. Please enter a number: \n";
        cin.clear();
        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    //LastAmount = CashAmount * (1.0 + 0.0275) * (1.0 + 0.0275) * (1.0 + 0.0275);  // 计算三年后的金额
    const double RATE = 0.0275;
    const int YEARS = 3;
    double LastAmount = CashAmount*pow(1.0+RATE,YEARS);
    
    //保留2位小数
    cout.setf(std::ios::fixed);  // 设置输出为定点格式（非科学计数法）
    cout.precision(2);  // 设置小数点后输出2位
    cout << "The donation amount: " << LastAmount << std::endl;  // 输出金额，保留2位小数
    return 0;
}