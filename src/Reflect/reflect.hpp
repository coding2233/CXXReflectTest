#ifndef __REFLECT_H__
#define __REFLECT_H__

#include <string>
#include "serializer.hpp"

#define REFLECT_BODY(class_name) \
    friend class Reflection::Type##class_name##Operator;\
    friend class Reflection::Serializer;\
    virtual std::string SerializeToJson() { return Reflection::Serializer::SerializeToJson(this); }\
    virtual void DeserializeFromJson(const std::string& json) { Reflection::Serializer::DeserializeFromJson(this, json); }

#define REFLECT_CLASS(class_name) \
    namespace Reflection {\
        class Type##class_name##Operator;\
    }


// class Reflect
// {
// public:
//     Reflect();
//     ~Reflect();


// };

#endif // _REFLECT_H__