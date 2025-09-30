#ifndef REFRIGERATOR_H
#define REFRIGERATOR_H

#include <string>

class Refrigerator {
private:
	std::string name;
	bool isOpen;
	bool hasElephant;

public:
	Refrigerator(std::string n);
	void open();
	void close();
	bool getIsOpen() const;
	bool getHasElephant() const;
	void setHasElephant(bool state);
	std::string getName() const;
};

#endif
#pragma once
