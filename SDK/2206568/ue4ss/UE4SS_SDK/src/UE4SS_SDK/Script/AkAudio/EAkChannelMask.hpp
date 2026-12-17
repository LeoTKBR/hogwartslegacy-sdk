#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EAkChannelMask
    {
        FrontLeft,
        FrontRight,
        FrontCenter,
        LowFrequency,
        BackLeft,
        BackRight,
        BackCenter = 0x8,
        SideLeft,
        SideRight,
        Top,
        HeightFrontLeft,
        HeightFrontCenter,
        HeightFrontRight,
        HeightBackLeft,
        HeightBackCenter,
        HeightBackRight,
    };
}
