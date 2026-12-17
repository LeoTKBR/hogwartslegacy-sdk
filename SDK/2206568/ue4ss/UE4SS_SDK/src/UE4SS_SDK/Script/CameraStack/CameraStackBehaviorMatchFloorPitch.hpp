#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x1B8
    // Size: 0x208 (unaligned: 0x208, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorMatchFloorPitch : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        bool bDrawDebug{}; // 0x1B8
        uint8 padding_1[0x3]{}; // 0x1B9
        FName TraceTagName{}; // 0x1BC
        float TraceLength{}; // 0x1C4
        float TraceHeight{}; // 0x1C8
        float TraceDepth{}; // 0x1CC
        float PitchScaleUp{}; // 0x1D0
        float PitchScaleDown{}; // 0x1D4
        float PitchScaleDrop{}; // 0x1D8
        float ProbeSize{}; // 0x1DC
        TEnumAsByte<ECollisionChannel> ProbeChannel{}; // 0x1E0
        uint8 padding_2[0x3]{}; // 0x1E1
        float InterpSpeed{}; // 0x1E4
        float InterpSpeedDrop{}; // 0x1E8
        uint8 padding_3[0x1C]{}; // 0x1EC

        // Functions.
    };


}
