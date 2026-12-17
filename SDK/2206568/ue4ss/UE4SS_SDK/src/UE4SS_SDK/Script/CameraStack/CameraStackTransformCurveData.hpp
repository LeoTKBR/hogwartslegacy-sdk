#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    class UCurveFloat;
    class UCurveVector;

    // Super Size: 0x30
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UCameraStackTransformCurveData : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UCurveVector* CameraLocationCurve{}; // 0x30
        UCurveVector* FocalPointCurve{}; // 0x38
        UCurveFloat* InversePitchCurve{}; // 0x40

        // Functions.
    };


}
