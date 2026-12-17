#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorLinearSpring : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        bool bDrawDebug{}; // 0x1B8
        bool bUseSubstepping{}; // 0x1B9
        uint8 padding_1[0x2]{}; // 0x1BA
        float MaxTimeStep{}; // 0x1BC
        float SpeedX{}; // 0x1C0
        float SpeedY{}; // 0x1C4
        float SpeedZ{}; // 0x1C8
        float FrequencyX{}; // 0x1CC
        float FrequencyY{}; // 0x1D0
        float FrequencyZ{}; // 0x1D4
        float DampingRatioX{}; // 0x1D8
        float DampingRatioY{}; // 0x1DC
        float DampingRatioZ{}; // 0x1E0
        FVector MinDistances{}; // 0x1E4
        FVector MaxDistances{}; // 0x1F0
        float DefaultSpeed{}; // 0x1FC
        bool bEnableSpring{}; // 0x200
        uint8 padding_2[0x7F]{}; // 0x201

        // Functions.
    };


}
