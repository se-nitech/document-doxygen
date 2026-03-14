// integration.h
#ifndef INTEGRATION_H
#define INTEGRATION_H

#include <functional>
#include <string>

class AddOrMult {
public:
    AddOrMult(std::function<int(int,int)> add_func,
              std::function<int(int,int)> mult_func);

    int process(int a, int b, const std::string &c);

private:
    std::function<int(int,int)> add;
    std::function<int(int,int)> mult;
};

#endif // INTEGRATION_H
