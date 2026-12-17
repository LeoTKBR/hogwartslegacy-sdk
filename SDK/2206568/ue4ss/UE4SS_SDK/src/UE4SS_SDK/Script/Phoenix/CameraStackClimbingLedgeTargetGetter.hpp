#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackSecondaryTargetGetterBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackClimbingLedgeTargetGetter : public WSDK::UCameraStackSecondaryTargetGetterBlend
    {
    public:
        // Properties.
        FVector LedgeRelativeLocation{}; // 0xA8
        uint8 padding_1[0xC]{}; // 0xB4

        // Functions.
    };


}
