// integration.cpp
#include <string>

#include "integration.h"

AddOrMult::AddOrMult(std::function<int(int,int)> add_func,
                     std::function<int(int,int)> mult_func)
    : add(add_func), mult(mult_func) {}

int AddOrMult::process(int a, int b, const std::string &c) {
    if (c == "add") {
        return add(a, b);
    }
    return mult(a, b);  // "mult"
}
