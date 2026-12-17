#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/EEasingFuncType.hpp>
#include <UE4SS_SDK/Script/AnimGraphRuntime/ERotationComponent.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x130 (unaligned: 0x130, alignment: 0x10)
    struct RC_UE4SS_SDK_API FRotationRetargetingInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x130;
        }

        FRotationRetargetingInfo& operator=(const FRotationRetargetingInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        bool bEnabled{}; // 0x0
        uint8 padding_1[0xF]{}; // 0x1
        FTransform Source{}; // 0x10
        FTransform Target{}; // 0x40
        ERotationComponent RotationComponent{}; // 0x70
        uint8 padding_2[0x3]{}; // 0x71
        FVector TwistAxis{}; // 0x74
        bool bUseAbsoluteAngle{}; // 0x80
        uint8 padding_3[0x3]{}; // 0x81
        float SourceMinimum{}; // 0x84
        float SourceMaximum{}; // 0x88
        float TargetMinimum{}; // 0x8C
        float TargetMaximum{}; // 0x90
        EEasingFuncType EasingType{}; // 0x94
        uint8 padding_4[0x3]{}; // 0x95
        FRuntimeFloatCurve CustomCurve{}; // 0x98
        bool bFlipEasing{}; // 0x120
        uint8 padding_5[0x3]{}; // 0x121
        float EasingWeight{}; // 0x124
        bool bClamp{}; // 0x128
        uint8 padding_6[0x7]{}; // 0x129

        // Functions.
    };


}
