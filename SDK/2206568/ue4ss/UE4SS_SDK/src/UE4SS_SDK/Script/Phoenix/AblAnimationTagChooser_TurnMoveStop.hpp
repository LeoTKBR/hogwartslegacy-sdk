#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAnimationTagChooser.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblAnimationTagChooser_TurnMoveStop : public WSDK::UAblAnimationTagChooser
    {
    public:
        // Properties.
        FVector FootPositionWeight{}; // 0x50
        FVector FootVelocityWeight{}; // 0x5C
        float StickFlickTime{}; // 0x68
        float ShortStopTime{}; // 0x6C
        float ShuffleStepInterpTime{}; // 0x70
        float PivotStopTime{}; // 0x74
        float StartStopTime{}; // 0x78
        float NoRootStopTime{}; // 0x7C
        bool bEnableFwdStart2Stop{}; // 0x80
        uint8 padding_1[0x7]{}; // 0x81

        // Functions.
    };


}
