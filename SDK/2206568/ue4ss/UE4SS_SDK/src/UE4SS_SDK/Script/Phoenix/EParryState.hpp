#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EParryState
    {
        enum Type
        {
            None,
            Swipe1,
            Swipe2,
            RightToLeft_Down,
            LeftToRight_Up,
            RightToLeft_Up,
            LeftToRight_Down,
        };
    }
}
