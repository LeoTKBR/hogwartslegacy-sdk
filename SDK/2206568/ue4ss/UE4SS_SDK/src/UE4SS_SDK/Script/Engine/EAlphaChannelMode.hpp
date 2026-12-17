#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EAlphaChannelMode
    {
        enum Type
        {
            Disabled,
            LinearColorSpaceOnly,
            AllowThroughTonemapper,
        };
    }
}
