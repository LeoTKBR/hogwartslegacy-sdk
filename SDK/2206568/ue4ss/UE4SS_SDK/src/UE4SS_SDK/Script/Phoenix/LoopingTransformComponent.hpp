#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETransformFunction.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x280 (unaligned: 0x280, alignment: 0x10)
    class RC_UE4SS_SDK_API ULoopingTransformComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        ETransformFunction TranslateXFunction{}; // 0x218
        ETransformFunction TranslateYFunction{}; // 0x219
        ETransformFunction TranslateZFunction{}; // 0x21A
        ETransformFunction RotateXFunction{}; // 0x21B
        ETransformFunction RotateYFunction{}; // 0x21C
        ETransformFunction RotateZFunction{}; // 0x21D
        ETransformFunction ScaleXFunction{}; // 0x21E
        ETransformFunction ScaleYFunction{}; // 0x21F
        ETransformFunction ScaleZFunction{}; // 0x220
        uint8 padding_1[0x3]{}; // 0x221
        float CurvePeriod{}; // 0x224
        float CurveAmplitude{}; // 0x228
        bool bApplyCurveCumulatively{}; // 0x22C
        uint8 padding_2[0x3]{}; // 0x22D
        float RandomOffsetMax{}; // 0x230
        uint8 padding_3[0x4C]{}; // 0x234

        // Functions.
    };


}
