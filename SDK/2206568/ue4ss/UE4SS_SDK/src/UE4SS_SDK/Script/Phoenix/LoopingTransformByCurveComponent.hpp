#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0x220
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API ULoopingTransformByCurveComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UCurveFloat* TranslateXCurve{}; // 0x218
        UCurveFloat* TranslateYCurve{}; // 0x220
        UCurveFloat* TranslateZCurve{}; // 0x228
        UCurveFloat* RotateXCurve{}; // 0x230
        UCurveFloat* RotateYCurve{}; // 0x238
        UCurveFloat* RotateZCurve{}; // 0x240
        UCurveFloat* ScaleXCurve{}; // 0x248
        UCurveFloat* ScaleYCurve{}; // 0x250
        UCurveFloat* ScaleZCurve{}; // 0x258
        float CurvePlayRate{}; // 0x260
        float TranslationWeight{}; // 0x264
        float RotationWeight{}; // 0x268
        float ScaleWeight{}; // 0x26C
        FRotator PerpetualRotationPerSecond{}; // 0x270
        uint8 padding_1[0x54]{}; // 0x27C

        // Functions.
    };


}
