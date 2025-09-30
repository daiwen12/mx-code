#include "Action.h"
#include "Refrigerator.h"
#include "Elephant.h"
#include <iostream>

using namespace std;

void Action::putElephantInRefrigerator(Refrigerator& fridge, Elephant& elephant) {
	if (elephant.getInRefrigerator()) {
		cout << elephant.getName() << "已经在" << fridge.getName() << "里了" << endl;
		return;
	}

	cout << "开始把" << elephant.getName() << "装进" << fridge.getName() << endl;
	fridge.open();
	cout << "把" << elephant.getName() << "塞进了" << fridge.getName() << endl;
	elephant.setInRefrigerator(true);
	fridge.setHasElephant(true);
	fridge.close();
}


