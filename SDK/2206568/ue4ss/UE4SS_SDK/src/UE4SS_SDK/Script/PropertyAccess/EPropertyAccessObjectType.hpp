#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EPropertyAccessObjectType : uint8
    {
        None,
        Object,
        WeakObject,
        SoftObject,
    };
}
