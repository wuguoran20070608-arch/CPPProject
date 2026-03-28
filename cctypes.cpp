//cctypes.cpp--using the ctype.h library  // 文件名及描述，使用ctype.h库
#include <iostream>                       // 引入输入输出流库
#include <cctype>                         // 引入字符处理函数原型
int main()                                // 主函数入口
{
    using namespace std;                  // 使用std命名空间
    cout << "Enter text for analysis, and type @" // 输出提示信息，说明终止输入条件
            " to terminate input.\n";
    char ch;                              // 定义字符变量ch
    int whitespace = 0;                   // 记录空白字符数量，初值为0
    int digits = 0;                       // 记录数字字符数量，初值为0
    int chars = 0;                        // 记录字母字符数量，初值为0
    int punct = 0;                        // 记录标点字符数量，初值为0
    int others = 0;                        // 记录其他字符数量，初值为0

    cin.get(ch);                          // 获取第一个字符
    while(ch != '@')                      // 如果不是终止符@则循环
    {
        if(isalpha(ch))                   // 如果是字母字符
            chars++;                      // 字母计数加1
        else if(isspace(ch))              // 如果是空白字符
            whitespace++;                 // 空白计数加1
        else if(isdigit(ch))              // 如果是数字字符
            digits++;                     // 数字计数加1
        else if(ispunct(ch))              // 如果是标点字符
            punct++;                      // 标点计数加1
        else                              // 其他情况
            others++;                      // 其他计数加1
        cin.get(ch);                      // 获取下一个字符
    }
    cout << chars << " letters, " 
         << whitespace << " whitespace, "
         << digits << " digits, "
         << punct << " punctuation, "
         << others << " other\n";
    system("pause");                      // 暂停，等待用户操作（特定于Windows）输出结束信息
    return 0;                             // 返回0，表示程序正常结束
}