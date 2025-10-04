#pragma once
#ifndef ELEPHANT_H
#define ELEPHANT_H

#include <iostream>
#include <string>

class Elephant {
private:
	std::string name;
	double weight;
public:
	Elephant(const std::string& elephantName, double elephantWeight);
	void speak() const;
	std::string getName() const;
	double getWeight() const;
};

#endif