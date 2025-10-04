#pragma once
#ifndef OPERATION_H
#define OPERATION_H

#include "Elephant.h"
#include "Refrigerator.h"

class Operation {
public:
	static void performOperation(Elephant& elephant, Refrigerator& fridge);
};

#endif