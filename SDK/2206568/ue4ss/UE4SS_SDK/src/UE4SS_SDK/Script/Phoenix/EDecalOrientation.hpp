#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EDecalOrientation : uint8
    {
        Random,
        Zero,
        InstigatorToTarget,
        TargetToInstigator,
    };
}
