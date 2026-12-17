#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBreakableState : uint8
    {
        Inactive,
        Unbroken,
        Broken,
    };
}
