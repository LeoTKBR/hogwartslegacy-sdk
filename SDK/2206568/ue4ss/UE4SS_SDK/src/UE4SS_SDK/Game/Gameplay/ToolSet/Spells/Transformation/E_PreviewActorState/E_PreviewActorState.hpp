#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace E_PreviewActorState
    {
        enum Type
        {
            ConjurationSwirlAppearing,
            SwirlOnly,
            ObjectAppearing,
            ObjectOnly,
            ObjectReturningToSwirl,
            Vanishing,
        };
    }
}
