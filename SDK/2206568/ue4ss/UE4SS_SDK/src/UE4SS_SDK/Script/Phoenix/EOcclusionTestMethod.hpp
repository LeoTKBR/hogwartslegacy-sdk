#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EOcclusionTestMethod : uint8
    {
        PrimaryOcclusionOnly,
        HulaHoop_4,
        FacingPortal_8,
        EdgeOnPortal_12,
    };
}
