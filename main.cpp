// main.cpp
#include <iostream>
#include <string>
#include <optional>
#include <vector>
#include <stdexcept>

#include "compute.h"
#include "integration.h"

std::optional<int> mycompute(int a, int b, const std::string &c) {
    if (c == "add") {
        return myadd(a, b);
    }
    if (c == "mult") {
        return mymult(a, b);
    }
    return std::nullopt;
}

int main(int argc, char *argv[]) {

    if (argc != 4) {
        std::cerr << "Usage: " << argv[0] << " <arg1:int> <arg2:int> <arg3:add|mult>\n";
        return 1;
    }

    int a = 0;
    int b = 0;
    std::string c = argv[3];

    try {
        a = std::stoi(argv[1]);
        b = std::stoi(argv[2]);
    } catch (const std::invalid_argument &e) {
        std::cerr << "Invalid integer argument\n";
        return 1;
    } catch (const std::out_of_range &e) {
        std::cerr << "Integer argument out of range\n";
        return 1;
    }

    // main: mycompute を呼ぶ（Python と同様に "mul" バグを再現）
    std::optional<int> val = mycompute(a, b, c);
    if (val.has_value()) {
        std::cout << val.value() << std::endl;
    } else {
        std::cout << "None" << std::endl;
    }

    AddOrMult add_or_mult_instance(myadd, mymult);
    std::optional<int> val2 = add_or_mult_instance.do_op(a, b, c);
    if (val2.has_value()) {
        std::cout << val2.value() << std::endl;
    } else {
        std::cout << "None" << std::endl;
    }

    return 0;
}
