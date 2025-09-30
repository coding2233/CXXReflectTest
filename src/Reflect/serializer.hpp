#ifndef __SERIALIZER_H__
#define __SERIALIZER_H__

#include <string>
#include <vector>
#include <map>

namespace Reflection
{
    class Serializer
    {
    public:
      static std::string SerializeToJson(const void* obj);
      static void DeserializeFromJson( void* obj,const std::string& json);
    private:
    };
}

#endif // __SERIALIZER_H__