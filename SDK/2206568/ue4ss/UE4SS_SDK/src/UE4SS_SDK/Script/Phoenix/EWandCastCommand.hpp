#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EWandCastCommand
    {
        enum Type
        {
            None,
            FromDodgeDirectional,
            MeleeDirectional,
            LightDirectional,
            LightDirectionalTooClose,
            HeavyDirectional,
            SpecificTag,
            SpecificTagTooClose,
            StealthDirectional,
        };
    }
}
