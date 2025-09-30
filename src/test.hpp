#ifndef __TEST_H__
#define __TEST_H__

#include <string>

#include "Reflect/Reflect.hpp"

REFLECT_CLASS(Test);
class Test
{
    public:
    REFLECT_BODY(Test);

public:
    Test();
    ~Test();

    // void test();

private:
    std::string m_str;
};

#endif // __TEST_H__
