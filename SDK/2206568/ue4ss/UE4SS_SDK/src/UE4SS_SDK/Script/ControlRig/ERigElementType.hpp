#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERigElementType : uint8
    {
        None,
        Bone,
        Space,
        Control = 0x4,
        Curve = 0x8,
        All = 0xF,
    };
}
