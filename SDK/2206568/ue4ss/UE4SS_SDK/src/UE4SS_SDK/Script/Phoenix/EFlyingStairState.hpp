#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFlyingStairState
    {
        Unbuilt,
        Building,
        Built,
        Demolishing,
        FlagForDemolishing,
    };
}
