#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ESceneAction_LookAtPriority : uint8
    {
        Lowest,
        Passive,
        Active,
        Highest,
    };
}
