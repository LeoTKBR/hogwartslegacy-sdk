#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ETransfigurationActionFlags
    {
        DUMMY,
        Conjuration,
        Transformation,
        Levitation = 0x4,
        Vanishment = 0x8,
        Colovaria = 0x10,
        Scaling = 0x20,
        Rotation = 0x40,
    };
}
