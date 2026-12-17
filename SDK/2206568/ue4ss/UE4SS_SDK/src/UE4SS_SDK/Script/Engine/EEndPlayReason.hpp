#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    namespace EEndPlayReason
    {
        enum Type
        {
            Destroyed,
            LevelTransition,
            EndPlayInEditor,
            RemovedFromWorld,
            Quit,
        };
    }
}
