#include<iostream>

#include "CoffeeMachine.h"

using namespace std;

int main(){
    cout << "Welcome to Coffee Machine" << endl;


    CoffeeMachine coffeeMachine(100, 100, 40);
    coffeeMachine.addCoffe("Espresso", 10, 50, 15);
    coffeeMachine.addCoffe("Americano", 0, 50, 15);
    coffeeMachine.addCoffe("Latte", 0, 50, 15);


    coffeeMachine.makeCoffee("Espresso");
    coffeeMachine.makeCoffee("Latte");
    coffeeMachine.makeCoffee("Americano");

}