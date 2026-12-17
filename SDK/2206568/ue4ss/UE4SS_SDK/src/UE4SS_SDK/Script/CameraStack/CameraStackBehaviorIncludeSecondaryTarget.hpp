#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x1B8
    // Size: 0x1F0 (unaligned: 0x1F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorIncludeSecondaryTarget : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* SecondaryTarget{}; // 0x1B8
        float OffsetRatio{}; // 0x1C0
        float TargetRadiusFactor{}; // 0x1C4
        uint8 padding_1[0x28]{}; // 0x1C8

        // Functions.
    };


}
