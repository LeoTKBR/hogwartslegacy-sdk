#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ELightCullingLightStatus : uint8
    {
        Unmanaged,
        Ignored,
        Managed,
    };
}
