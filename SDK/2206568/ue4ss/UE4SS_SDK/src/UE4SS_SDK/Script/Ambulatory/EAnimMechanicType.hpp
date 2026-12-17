#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EAnimMechanicType
    {
        enum Type
        {
            Undetermined,
            Idle,
            TurnStart,
            MoveFwdLoop,
            TurnStop,
            Pivot,
            ShortStep,
            TurnInPlace,
            StrafeStart,
            StrafeLoop,
            StrafeStop,
            Jump,
            Land,
        };
    }
}
