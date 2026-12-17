#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class AttackCollisionType : uint8
    {
        LeftHandWeapon,
        RightHandWeapon,
        BodyCapsule,
        LeftAndRight,
        All,
    };
}
