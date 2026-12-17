#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EFT_TravelType : uint8
    {
        NormalFastTravelOnly,
        UseFastTravelCVar,
        UnloadFastTravelOnly,
    };
}
