#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESubmixEffectDynamicsKeySource : uint8
    {
        Default,
        AudioBus,
        Submix,
        Count,
    };
}
