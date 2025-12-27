//
// Created by PravinMore on 27/12/2025.
//

#include <cstdint>
#include <type_traits>
#include <iostream>

constexpr bool Use64BitInts{true};

using Integer = std::conditional<Use64BitInts, int64_t, int32_t>::type;

int main() {
    std::cout << "Integer size: "
      << sizeof(Integer) << " bytes";
}