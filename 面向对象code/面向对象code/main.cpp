#include <iostream>
#include "Refrigerator.h"
#include "Elephant.h"
#include "Action.h"

using namespace std;

int main() {
	cout << "=== 大象装冰箱程序 ===" << endl;

	// 创建一个冰箱和一头大象
	Refrigerator bigFridge("冰箱");
	Elephant dumbo("大象");

	// 执行把大象装进冰箱的操作
	Action::putElephantInRefrigerator(bigFridge, dumbo);

	system("pause");
	return 0;
}
