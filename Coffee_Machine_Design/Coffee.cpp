#include "Coffee.h"
Coffee :: Coffee(){
    this -> name = "";
    this -> water = 0;
    this -> milk = 0;
    this -> beans = 0;
}
Coffee :: Coffee(std :: string name, int milk, int water, int beans){
    this -> name = name;
    this -> water = water;
    this -> milk = milk;
    this -> beans = beans;
}