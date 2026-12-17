#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace ETimeDilationTarget
    {
        enum Type
        {
            World,
            Self,
            Owner,
            Instigator,
            TargetActor,
        };
    }
}
