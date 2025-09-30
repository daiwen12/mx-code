#ifndef ACTION_H
#define ACTION_H

class Refrigerator;
class Elephant;

class Action {
public:
	static void putElephantInRefrigerator(Refrigerator& fridge, Elephant& elephant);
	static void takeElephantOutOfRefrigerator(Refrigerator& fridge, Elephant& elephant);
};

#endif
