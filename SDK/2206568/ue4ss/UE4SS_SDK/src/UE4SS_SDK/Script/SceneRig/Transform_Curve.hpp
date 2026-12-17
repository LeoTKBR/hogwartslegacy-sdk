#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/TransformProvider.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveVector.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x4F0 (unaligned: 0x4F0, alignment: 0x10)
    class RC_UE4SS_SDK_API UTransform_Curve : public WSDK::UTransformProvider
    {
    public:
        // Properties.
        FRuntimeCurveVector TranslateCurve{}; // 0x28
        FRuntimeCurveVector RotateCurve{}; // 0x1B0
        FRuntimeCurveVector ScaleCurve{}; // 0x338
        FTransform DefaultValue{}; // 0x4C0

        // Functions.
    };


}
