#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>

namespace WSDK
{
    class UCameraStackSecondaryTargetGetter;

    // Super Size: 0x1B8
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorPitchFromTargetDistance : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        UCameraStackSecondaryTargetGetter* SecondaryTarget{}; // 0x1B8
        float PitchA{}; // 0x1C0
        float PitchB{}; // 0x1C4
        FRuntimeFloatCurve HorizontalDistanceInterpWeight{}; // 0x1C8
        FRuntimeFloatCurve VerticalDistanceInterpWeight{}; // 0x250
        bool bUseDistanceToTargetBounds{}; // 0x2D8
        uint8 padding_1[0x17]{}; // 0x2D9

        // Functions.
    };


}
