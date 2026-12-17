#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ELastWandCastState
    {
        enum Type
        {
            None,
            Base,
            FromLeft,
            FromRight,
            Transition,
            LeftFoot,
            LeftFoot_Transition,
        };
    }
}
