#ifndef ELEPHANT_H
#define ELEPHANT_H

#include <string>

class Elephant {
private:
	std::string name;
	bool inRefrigerator;

public:
	Elephant(std::string n);
	bool getInRefrigerator() const;
	void setInRefrigerator(bool state);
	std::string getName() const;
};

#endif
#pragma once
