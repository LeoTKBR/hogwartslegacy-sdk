#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EGroomStrandsSize : uint8
    {
        None,
        Size2 = 0x2,
        Size4 = 0x4,
        Size8 = 0x8,
        Size16 = 0x10,
        Size32 = 0x20,
    };
}
