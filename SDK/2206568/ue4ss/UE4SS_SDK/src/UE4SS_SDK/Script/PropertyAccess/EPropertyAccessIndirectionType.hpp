#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPropertyAccessIndirectionType : uint8
    {
        Offset,
        Object,
        Array,
        ScriptFunction,
        NativeFunction,
    };
}
