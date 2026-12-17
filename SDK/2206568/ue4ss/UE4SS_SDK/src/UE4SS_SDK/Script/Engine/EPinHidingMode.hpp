#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EPinHidingMode
    {
        enum Type
        {
            NeverAsPin,
            PinHiddenByDefault,
            PinShownByDefault,
            AlwaysAsPin,
        };
    }
}
