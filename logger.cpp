#include "logger.h"
#include <string>
#include <iostream>

// ======================= TODOs =======================

void addReading(const std::string& label, double value,
                std::string labels[], double values[],
                int& size, int capacity) {
    // TODO: throw "Full" if size == capacity, else insert and ++size

    if (size==capacity){
        throw std::string("Full");
    }
    labels[size] =label;
    values[size]=value;
    size++;
}

void updateValue(double* valuePtr, double newValue) {
    // TODO: write through pointer

    //if (valuePtr != nullptr){
        *valuePtr =newValue;
    
}

void printReading(const std::string& label, const double& value) {
    // TODO: pretty-print one reading
    
    std::cout<<label<<": "<<value<<std::endl;

}

double average(const double values[], int size) {
    // TODO: throw "Empty" if size==0, else compute average
    if (size==0){
        throw std::string("Empty");
    }
    double total =0.0;
    for (int i =0; i<size; i++){
        total =total+values[i];
    }
    double avg= total/size;
    return avg;
    
    return 0.0;
}

double minValue(const double values[], int size) {
    // TODO: throw "Empty" if size==0, else compute min
    if (size==0){
        throw std::string("Empty");
    }
    double minimum = values[0];
    for (int i=0; i<size;i++){
        if (values[i]<minimum){
            minimum=values[i];
        }
    }
    return minimum;

    return 0.0;
}

double maxValue(const double values[], int size) {
    // TODO: throw "Empty" if size==0, else compute max

    if (size==0){
        throw std::string("Empty");
    
    }

    double maxim =values[0];
    for(int i=0; i<size; i++){
        if (values[i]>maxim){
            maxim = values[i];

        }
    }
    return maxim;

    return 0.0;
}
