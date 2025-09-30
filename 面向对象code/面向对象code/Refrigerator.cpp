#include "Refrigerator.h"
#include <iostream>

using namespace std;

Refrigerator::Refrigerator(string n) : name(n), isOpen(false), hasElephant(false) {}

void Refrigerator::open() {
	if (!isOpen) {
		cout << name << "被打开了" << endl;
		isOpen = true;
	}
	else {
		cout << name << "本来就是开着的" << endl;
	}
}

void Refrigerator::close() {
	if (isOpen) {
		cout << name << "被关上了" << endl;
		isOpen = false;
	}
	else {
		cout << name << "本来就是关着的" << endl;
	}
}

bool Refrigerator::getIsOpen() const {
	return isOpen;
}

bool Refrigerator::getHasElephant() const {
	return hasElephant;
}

void Refrigerator::setHasElephant(bool state) {
	hasElephant = state;
}

string Refrigerator::getName() const {
	return name;
}
