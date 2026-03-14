
#include <iostream>
#include <string>
#include <stdexcept>

#include "compute.h"
#include "integration.h"

/**
 * @brief コマンドライン引数から整数2つと演算子を受け取り、計算結果を出力する
 * @param argc 引数の個数
 * @param argv 引数の配列
 * @return 正常終了時は0、入力エラー時は1
 */
int main(int argc, char *argv[]) {

    if (argc != 4) {
        std::cerr << "Usage: " << argv[0] << " <arg1:int> <arg2:int> <arg3:add|mult>\n";
        return 1;
    }

    int arg1 = 0;
    int arg2 = 0;
    try {
        arg1 = std::stoi(argv[1]);
        arg2 = std::stoi(argv[2]);
    } catch (const std::invalid_argument &e) {
        std::cerr << "Invalid integer argument\n";
        return 1;
    } catch (const std::out_of_range &e) {
        std::cerr << "Integer argument out of range\n";
        return 1;
    }

    std::string arg3 = argv[3];
    if (arg3 != "add" && arg3 != "mult") {
        std::cerr << "Invalid operation: " << arg3 << "\n";
        return 1;
    }

    AddOrMult add_or_mult_instance(myadd, mymult);
    int val2 = add_or_mult_instance.process(arg1, arg2, arg3);
    std::cout << val2 << std::endl;

    return 0;
}
