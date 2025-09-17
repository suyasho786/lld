
#ifndef COFFEE_MACHINE_H
#define COFFEE_MACHINE_H

#include "Coffee.h"
#include <string>
#include <vector>
#include<map>
using namespace std;


class CoffeeMachine {
public:

    
    int curWater;
    int curMilk;
    int curBeans;
    map<string, Coffee> coffeeMap;
    CoffeeMachine(int, int, int);
    void refillAll(void);
    void makeCoffee(string);
    void addCoffe(string, int, int, int);
};
#endif // COFFEE_MACHINE_H

