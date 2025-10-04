#include "Operation.h"

void Operation::performOperation(Elephant& elephant, Refrigerator& fridge) {
	std::cout << "\n开始执行大象装冰箱操作：" << std::endl;

	// 第一步：打开冰箱门
	fridge.openDoor();

	// 第二步：把大象装进去
	elephant.speak();
	bool success = fridge.putInElephant(elephant.getWeight());

	// 第三步：关闭冰箱门
	if (success) {
		fridge.closeDoor();
	}

	std::cout << "=== 操作完成 ===\n" << std::endl;
}