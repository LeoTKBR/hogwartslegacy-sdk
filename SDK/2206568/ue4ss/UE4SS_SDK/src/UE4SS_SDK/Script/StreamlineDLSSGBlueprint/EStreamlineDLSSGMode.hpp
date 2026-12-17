#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EStreamlineDLSSGMode : uint8
    {
        Off,
        Auto = 0xFB,
        OnDynamic = 0xF1,
        On2X = 0x11,
        On3X = 0x17,
        On4X = 0x1F,
        On5X = 0x25,
        On6X = 0x29,
    };
}
