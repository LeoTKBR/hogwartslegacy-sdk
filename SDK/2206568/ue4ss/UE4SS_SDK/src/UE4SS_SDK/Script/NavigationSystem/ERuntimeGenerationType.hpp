#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ERuntimeGenerationType : uint8
    {
        Static,
        DynamicModifiersOnly,
        Dynamic,
        LegacyGeneration,
    };
}
