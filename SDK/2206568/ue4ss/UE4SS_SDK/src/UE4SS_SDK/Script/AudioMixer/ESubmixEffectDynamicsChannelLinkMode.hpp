#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESubmixEffectDynamicsChannelLinkMode : uint8
    {
        Disabled,
        Average,
        Peak,
        Count,
    };
}
