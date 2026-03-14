// integration.h
#ifndef INTEGRATION_H
#define INTEGRATION_H

#include <functional>
#include <optional>

class AddOrMult {
public:
    AddOrMult(std::function<int(int,int)> add_func,
              std::function<int(int,int)> mult_func);

    // do: aとbの和もしくは積を計算する
    // c が "add" のとき add を，"mult" のとき mult を呼ぶ
    // その他は empty optional を返す
    std::optional<int> do_op(int a, int b, const std::string &c);

private:
    std::function<int(int,int)> add;
    std::function<int(int,int)> mult;
};

#endif // INTEGRATION_H
