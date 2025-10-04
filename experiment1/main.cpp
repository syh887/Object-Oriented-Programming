#include <iostream>
#include "Elephant.h"
#include "Refrigerator.h"
#include "Operation.h"

int main() {
	std::cout << "面向对象程序设计实验 - 大象装冰箱程序 " << std::endl;

	// 创建大象对象
	Elephant elephant("小花", 404.0);

	// 创建冰箱对象
	Refrigerator fridge("美的", 440.0);

	// 显示初始状态
	std::cout << "\n初始状态：" << std::endl;
	elephant.speak();
	fridge.displayStatus();

	// 执行操作
	Operation::performOperation(elephant, fridge);

	// 测试容量不足的情况
	std::cout << "测试容量不足的情况：" << std::endl;
	Elephant bigElephant("夏天", 298.3);
	Refrigerator smallFridge("海尔", 200.0);

	bigElephant.speak();
	smallFridge.displayStatus();
	Operation::performOperation(bigElephant, smallFridge);

	return 0;
}