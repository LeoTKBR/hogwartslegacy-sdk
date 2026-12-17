#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EInterpToBehaviourType : uint8
    {
        OneShot,
        OneShot_Reverse,
        Loop_Reset,
        PingPong,
    };
}
