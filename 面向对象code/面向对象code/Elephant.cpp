#include "Elephant.h"

Elephant::Elephant(std::string n) : name(n), inRefrigerator(false) {}

bool Elephant::getInRefrigerator() const {
	return inRefrigerator;
}

void Elephant::setInRefrigerator(bool state) {
	inRefrigerator = state;
}

std::string Elephant::getName() const {
	return name;
}
