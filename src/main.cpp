#include <iostream>
#include "test.hpp"

int main(int argc, char** argv) {
    std::cout << "hello world!" << std::endl;
    return 0;

    Test test;
    auto json_data = test.SerializeToJson();
}
