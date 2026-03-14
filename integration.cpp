// integration.cpp
#include <string>

#include "integration.h"

/*
## @class AddOrMult
#  @brief myaddもしくはmymultを計算する
*/
AddOrMult::AddOrMult(std::function<int(int,int)> add_func,
                     std::function<int(int,int)> mult_func)
    : add(add_func), mult(mult_func) {}

/*
## @fn do(self, a, b, c)
#  @brief aとbの和もしくは積を計算する
#  @param   a (int): 1つ目の引数
#  @param   b (int): 2つ目の引数
#  @param   c (str): "add"もしくは"mult"．"add"が指定されたらa+bを，"mult"が指定されたら"a*b"を返す
#  @return   int: a+bまたはa*b
*/
std::optional<int> AddOrMult::do_op(int a, int b, const std::string &c) {
    if (c == "add") {
        return add(a, b);
    }
    if (c == "mult") {
        return mult(a, b);
    }
    return std::nullopt;
}
