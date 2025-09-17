#include"CoffeeMachine.h"
#include"Coffee.h"
#include <iostream>
using namespace std;

CoffeeMachine :: CoffeeMachine(int curMilk, int curWater, int curBeans ){
    this -> curMilk = curMilk;
    this -> curWater = curWater;
    this -> curBeans = curBeans;
}

void CoffeeMachine :: refillAll(){
    this -> curMilk = 1000;
    this -> curWater = 1000;
    this -> curBeans = 1000;
}

void CoffeeMachine :: makeCoffee(string name){
    if(this -> coffeeMap.find(name) == this -> coffeeMap.end()){
        cout << "Coffee not available" << endl;
        return;
    }
    Coffee coffee = this -> coffeeMap[name];
    if(this -> curWater < coffee.water){
        cout << "Not enough water" << endl;
        return;
    }
    if(this -> curMilk < coffee.milk){
        cout << "Not enough milk" << endl;
        return;
    }
    if(this -> curBeans < coffee.beans){
        cout << "Not enough Beans" << endl;
        return;
    }
    this -> curWater -= coffee.water;
    this -> curMilk -= coffee.milk;
    this -> curBeans -= coffee.beans;
    cout << "Successfully Made Your Coffe!! Visit again :) " << name <<  endl;
}

void CoffeeMachine :: addCoffe(string name, int milk, int water, int beans){
    Coffee coffee(name, water, milk, beans);
    this -> coffeeMap[name] = coffee;
}