//more_and.cpp--using the logical AND operater
#include<iostream>
const char* qualify[4] = //an array of pointers
{						 //to strings
	"10,000-meter race.\n",
	"mud tug-of-war.\n",
	"masters canoe jousting.\n",
	"pie-throwing festival.\n"
};
int main()
{
	using namespace std;
	int age;
	cout << "Enter your age in years: ";
	cin >> age;
	int index;

	// 判断年龄所属的组别，并为 index 赋值
	if (age > 17 && age < 35)            // 18 到 34 岁
		index = 0;	
	else if (age >= 35 && age < 50)      // 35 到 49 岁
		index = 1;
	else if (age >= 50 && age < 65)      // 50 到 64 岁
		index = 2;
	else                                 // 其他年龄（65 岁及以上或 17 岁及以下）
		index = 3;

	cout << "You quality for the " << qualify[index];
	system("pause");
	return 0;
}
