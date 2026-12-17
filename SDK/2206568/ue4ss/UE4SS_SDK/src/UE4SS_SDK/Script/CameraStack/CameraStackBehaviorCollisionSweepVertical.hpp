#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehavior.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x50
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorCollisionSweepVertical : public WSDK::UCameraStackBehavior
    {
    public:
        // Properties.
        float ProbeSize{}; // 0x50
        TEnumAsByte<ECollisionChannel> ProbeChannel{}; // 0x54
        uint8 padding_1[0x3]{}; // 0x55
        float SweepStartHeight{}; // 0x58
        uint8 padding_2[0x4]{}; // 0x5C

        // Functions.
    };


}
