#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackSplineGetter.hpp>
#include <UE4SS_SDK/Script/CameraStack/ECameraStackSplineType.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackNearbyCameraSplineGetter : public WSDK::UCameraStackSplineGetter
    {
    public:
        // Properties.
        ECameraStackSplineType SplineType{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float DistanceThreshold{}; // 0x34
        FVector CameraTargetOffset{}; // 0x38
        float LookAheadDistance{}; // 0x44
        uint8 padding_2[0x10]{}; // 0x48

        // Functions.
    };


}
