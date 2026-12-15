#pragma once

#include <memory>
#include <string>
#include <iostream>
using namespace std;

namespace factory {

template <typename T, typename S>
class Factory {
public:
    T obj1;
    S obj2;

    Factory() = delete;

    Factory(const T&, Const S&) = delete;
    Factory(const Factory&) = delete;
    Factory& operator=(const Factory&) = delete;
~Factory() =delete;
};

} // namespace factory