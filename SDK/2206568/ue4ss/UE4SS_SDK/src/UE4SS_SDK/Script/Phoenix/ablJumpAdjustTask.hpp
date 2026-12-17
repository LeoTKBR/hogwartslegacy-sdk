#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityTask.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/AlphaBlend.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UablJumpAdjustTask : public WSDK::UAblAbilityTask
    {
    public:
        // Properties.
        FVector2D NormalLandingOffset{}; // 0x70
        FVector2D IdealKneeLandingOffset{}; // 0x78
        FVector2D IdealWaistLandingOffset{}; // 0x80
        FVector2D IdealHandLandingOffset{}; // 0x88
        float MaximumLedgeHeight{}; // 0x90
        bool bLimitMaxImpulse{}; // 0x94
        uint8 padding_1[0x3]{}; // 0x95
        float MaxImpulse{}; // 0x98
        uint8 padding_2[0x4]{}; // 0x9C
        FAlphaBlend BlendIn{}; // 0xA0
        bool bDebugDrawEnabled{}; // 0xD0
        uint8 padding_3[0x7]{}; // 0xD1

        // Functions.
    };


}
