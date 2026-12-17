#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EHiddenTeleportAttackStep : uint8
    {
        ChooseAttackLocation,
        Teleport,
        Hide,
    };
}
