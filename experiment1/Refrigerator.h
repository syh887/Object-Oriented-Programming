#pragma once
#ifndef REFRIGERATOR_H
#define REFRIGERATOR_H

#include <iostream>
#include <string>

class Refrigerator {
private:
	std::string brand;
	double capacity;
	bool isOpen;
public:
	Refrigerator(const std::string& fridgeBrand, double fridgeCapacity);
	void openDoor();
	void closeDoor();
	bool putInElephant(double elephantWeight) const;
	void displayStatus() const;
};

#endif