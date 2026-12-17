#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESfxOcclusion : uint8
    {
        NoOcclusion_0,
        Single_1,
        HulaHoop_8,
        FacingPortal_16,
        EdgeOnPortal_24,
    };
}
