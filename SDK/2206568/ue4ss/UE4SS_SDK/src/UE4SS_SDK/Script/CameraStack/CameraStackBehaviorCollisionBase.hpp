#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x210 (unaligned: 0x210, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorCollisionBase : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        float ProbeSize{}; // 0x1B8
        float MinArmLengthLimit{}; // 0x1BC
        TEnumAsByte<ECollisionChannel> ProbeChannel{}; // 0x1C0
        uint8 padding_1[0x3]{}; // 0x1C1
        float CollisionInterpSpeed{}; // 0x1C4
        float ReturnInterpSpeed{}; // 0x1C8
        float MinCameraSpeedToReturn{}; // 0x1CC
        float MaxCameraSpeedToReturn{}; // 0x1D0
        bool bDrawDebug{}; // 0x1D4
        uint8 padding_2[0x3B]{}; // 0x1D5

        // Functions.
    };


}
