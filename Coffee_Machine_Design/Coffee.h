#ifndef COFFEE_H
#define COFFEE_H
#include<string>

class Coffee{
public:
    std :: string name;
    int water;
    int milk;
    int beans;
    Coffee();
    Coffee(std :: string, int, int, int);
};
#endif