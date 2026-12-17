#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EEnemy_AnimMainState : uint8
    {
        None,
        React,
        Abort,
        Dead,
    };
}
