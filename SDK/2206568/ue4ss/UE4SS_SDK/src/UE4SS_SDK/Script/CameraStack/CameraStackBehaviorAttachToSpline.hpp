#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackBehaviorBlend.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    class UCameraStackSplineGetter;

    // Super Size: 0x1B8
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackBehaviorAttachToSpline : public WSDK::UCameraStackBehaviorBlend
    {
    public:
        // Properties.
        UCameraStackSplineGetter* SplineGetter{}; // 0x1B8
        FVector CameraTargetOffset{}; // 0x1C0
        float DistanceFromTarget{}; // 0x1CC
        bool bDebugDraw{}; // 0x1D0
        uint8 padding_1[0x77]{}; // 0x1D1

        // Functions.
    };


}
