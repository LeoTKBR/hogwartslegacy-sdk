#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorMultiCrossBlendStandalone.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x368
    // Size: 0x388 (unaligned: 0x388, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorWingardiumCrossBlend : public WSDK::UCameraStackBehaviorMultiCrossBlendStandalone
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* Target{}; // 0x368
        float MinTargetHeight{}; // 0x370
        float MaxTargetHeight{}; // 0x374
        float ProbeSize{}; // 0x378
        TEnumAsByte<ECollisionChannel> ProbeChannel{}; // 0x37C
        uint8 padding_1[0xB]{}; // 0x37D

        // Functions.
    };


}
