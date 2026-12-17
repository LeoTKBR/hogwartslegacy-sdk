#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EMaterialPermuterLoadType : uint8
    {
        Preload,
        Manual,
        Auto,
        TriggerOnly,
        TriggerAndAuto,
        TriggerAndManual,
    };
}
