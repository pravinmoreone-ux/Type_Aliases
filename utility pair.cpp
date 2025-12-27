//
// Created by PravinMore on 27/12/2025.
//

#include <utility>
#include <iostream>

int main() {
    std::pair<int, float> MyPair{42, 9.8f};

    std::cout << "First " << MyPair.first
      << "\nSecond " << MyPair.second;
}

//The std::pair data type is available by including <utility>. It lets us store two objects in a single container. We specify the two types we will be storing within the < and > syntax: For example, to create a std::pair that stores an int and a float, we would use this syntax: