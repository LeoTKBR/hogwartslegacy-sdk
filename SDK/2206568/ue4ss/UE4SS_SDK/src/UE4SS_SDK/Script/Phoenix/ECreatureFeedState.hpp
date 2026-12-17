#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class ECreatureFeedState
    {
        Inactive,
        Thrown,
        MoveToCreature,
        Eating,
        Vanishing,
    };
}
