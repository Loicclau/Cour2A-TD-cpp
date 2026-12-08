#ifndef KNN_H
#define KNN_H

#include <iostream>
#include <string>
#include "sensor.hpp"
using namespace std;


class KNN {
    protected:
        int k;
    public:
        KNN();
        KNN(int k);
};


#endif