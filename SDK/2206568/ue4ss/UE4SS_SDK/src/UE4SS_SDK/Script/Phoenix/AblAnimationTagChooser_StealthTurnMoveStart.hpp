#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_StealthTurnMoveStart : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        FVector FootPositionWeight{}; // 0x50
        FVector FootVelocityWeight{}; // 0x5C

        // Functions.
    };


}
