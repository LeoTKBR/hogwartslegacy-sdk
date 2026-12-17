#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_StrafeMoveStartStop : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        FVector FootPositionWeight{}; // 0x50
        FVector FootVelocityWeight{}; // 0x5C
        float FootMatchSearchTime{}; // 0x68
        bool bStopping{}; // 0x6C
        uint8 padding_1[0x3]{}; // 0x6D
        float StickFlickTime{}; // 0x70
        float ShuffleStepInterpTime{}; // 0x74

        // Functions.
    };


}
