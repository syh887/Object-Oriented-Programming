#include "Refrigerator.h"

Refrigerator::Refrigerator(const std::string& fridgeBrand, double fridgeCapacity)
	: brand(fridgeBrand), capacity(fridgeCapacity), isOpen(false) {
}

void Refrigerator::openDoor() {
	isOpen = true;
	std::cout << brand << "冰箱门已打开" << std::endl;
}

void Refrigerator::closeDoor() {
	isOpen = false;
	std::cout << brand << "冰箱门已关闭" << std::endl;
}

bool Refrigerator::putInElephant(double elephantWeight) const {
	if (elephantWeight <= capacity) {
		std::cout << "大象成功装入冰箱" << std::endl;
		return true;
	}
	else {
		std::cout << "冰箱容量不足，无法装进大象！" << std::endl;
		return false;
	}
}

void Refrigerator::displayStatus() const {
	std::cout << brand << "冰箱，容量：" << capacity << "公斤，门状态："
		<< (isOpen ? "打开" : "关闭") << std::endl;
}