#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERuntimeVirtualTextureMainPassType : uint8
    {
        Never,
        Exclusive,
        Always,
    };
}
