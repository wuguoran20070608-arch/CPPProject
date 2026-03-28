// enum.cpp--using enum
#include <iostream> // 包含输入输出流头文件
// create named constants for 0-6
enum {red, orange, yellow, green, blue, violet, indigo}; // 定义枚举常量，代表不同颜色，值分别为0~6

int main()
{
    using namespace std; // 使用标准命名空间
    cout << "Enter color code (0-6): "; // 提示用户输入颜色代码
    int code; // 定义整型变量code用于存储用户输入
    cin >> code; // 读取用户输入的颜色代码
    while (code >= red && code <= indigo) // 当输入的代码在枚举范围内时循环
    {
        switch (code) // 根据用户输入的代码决定执行哪一条分支
        {
            case red: cout << "Her lips were red.\n"; break; // 输入为0，输出red对应内容 
            case orange: cout << "Her lips were orange.\n"; break; // 输入为1，输出orange对应内容
            case yellow: cout << "Her lips were yellow.\n"; break; // 输入为2，输出yellow对应内容
            case green: cout << "Her lips were green.\n"; break; // 输入为3，输出green对应内容
            case blue: cout << "Her lips were blue.\n"; break; // 输入为4，输出blue对应内容
            case violet: cout << "Her lips were violet.\n"; break; // 输入为5，输出violet对应内容
            case indigo: cout << "Her lips were indigo.\n"; break; // 输入为6，输出indigo对应内容
        }
        cout << "Enter color code (0-6): "; // 循环结束后再次提示用户输入下一次颜色代码
        cin >> code; // 读取新的用户输入
    }
    cout << "Bye\n"; // 输入范围外，输出结束语
    return 0; // 程序结束
}