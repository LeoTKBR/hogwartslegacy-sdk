#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_TurnMoveStart : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        FVector FootPositionWeight{}; // 0x50
        FVector FootVelocityWeight{}; // 0x5C
        float ShortStartTime{}; // 0x68
        uint8 padding_1[0x4]{}; // 0x6C

        // Functions.
    };


}
