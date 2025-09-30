#include "serializer.hpp"


namespace Reflection {
    std::string Serializer::SerializeToJson(const void* obj)
    {
        return "{}";
    }

    void Serializer::DeserializeFromJson(void* obj,const std::string& json)
    {
        
    }
}