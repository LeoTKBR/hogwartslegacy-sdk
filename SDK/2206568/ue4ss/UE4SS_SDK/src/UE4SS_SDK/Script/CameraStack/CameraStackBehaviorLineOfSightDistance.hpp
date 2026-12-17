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
    // Size: 0x228 (unaligned: 0x228, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorLineOfSightDistance : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        bool bDrawDebug{}; // 0x1B8
        uint8 padding_1[0x3]{}; // 0x1B9
        float MaximumAngleInDegrees{}; // 0x1BC
        int32 SweepCountPerUpdate{}; // 0x1C0
        float SecondsBetweenSweeps{}; // 0x1C4
        float StepSizeInDegrees{}; // 0x1C8
        TEnumAsByte<ECollisionChannel> ProbeChannel{}; // 0x1CC
        uint8 padding_2[0x3]{}; // 0x1CD
        float ProbeSize{}; // 0x1D0
        float SweepLength{}; // 0x1D4
        FName TraceTagName{}; // 0x1D8
        float MinArmLength{}; // 0x1E0
        float MinTargetMovingSpeed{}; // 0x1E4
        float MinTargetMovingTime{}; // 0x1E8
        float CameraReturnSpeed{}; // 0x1EC
        uint8 padding_3[0x38]{}; // 0x1F0

        // Functions.
    };


}
