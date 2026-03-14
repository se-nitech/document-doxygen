// integration.h
#ifndef INTEGRATION_H
#define INTEGRATION_H

#include <functional>
#include <string>

/**
 * @brief 加算または乗算を実行するクラス
 */
class AddOrMult {
public:
    /**
     * @brief AddOrMultを初期化する
     * @param add_func 加算処理を行う関数
     * @param mult_func 乗算処理を行う関数
     */
    AddOrMult(std::function<int(int,int)> add_func,
              std::function<int(int,int)> mult_func);

    /**
     * @brief 2つの整数に対して加算または乗算を実行する
     * @param a 1つ目の引数
     * @param b 2つ目の引数
     * @param c "add" または "mult" を指定する演算子
     * @return 計算結果
     */
    int process(int a, int b, const std::string &c);

private:
    std::function<int(int,int)> add;
    std::function<int(int,int)> mult;
};

#endif // INTEGRATION_H
