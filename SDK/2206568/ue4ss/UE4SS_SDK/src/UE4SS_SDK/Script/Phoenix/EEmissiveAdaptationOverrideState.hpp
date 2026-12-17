#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEmissiveAdaptationOverrideState : uint8
    {
        Begin,
        BlendIn,
        One,
        BlendOut,
        Complete,
    };
}
