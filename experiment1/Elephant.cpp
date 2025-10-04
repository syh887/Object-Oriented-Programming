#include "Elephant.h"

Elephant::Elephant(const std::string& elephantName, double elephantWeight)
	: name(elephantName), weight(elephantWeight) {
}

void Elephant::speak() const {
	std::cout << "我是大象" << name << "，体重" << weight << "公斤" << std::endl;
}

std::string Elephant::getName() const {
	return name;
}

double Elephant::getWeight() const {
	return weight;
}