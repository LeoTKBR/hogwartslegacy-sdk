#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EBeaufortWindScale : uint8
    {
        Calm,
        LightAir,
        LightBreeze,
        GentleBreeze,
        ModerateBreeze,
        FreshBreeze,
        StrongBreeze,
        ModerateGale,
        FreshGale,
        StrongGale,
        WholeGale,
        Storm,
        Hurricane,
    };
}
