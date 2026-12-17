#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeCurveLinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/RuntimeFloatCurve.hpp>
#include <UE4SS_SDK/Script/Phoenix/MultiLightDescription.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigActionBase.hpp>

namespace WSDK
{
    class UTransformProvider;

    // Super Size: 0x88
    // Size: 0x560 (unaligned: 0x560, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_BasicLight : public WSDK::USceneRigActionBase
    {
    public:
        // Properties.
        FMultiLightDescription light{}; // 0x88
        UTransformProvider* Source{}; // 0x120
        UTransformProvider* Target{}; // 0x128
        FRuntimeFloatCurve OnOffCurve{}; // 0x130
        FRuntimeFloatCurve IntensityCurve{}; // 0x1B8
        FRuntimeFloatCurve AttenuationCurve{}; // 0x240
        FRuntimeCurveLinearColor ColorCurve{}; // 0x2C8
        FRuntimeFloatCurve OuterConeAngleCurve{}; // 0x4D0
        uint8 bStationary : 1{}; // 0x558 (0x1)
        uint8 bPreviewOnly : 1{}; // 0x558 (0x2)
        uint8 bUseOnOffCurve : 1{}; // 0x558 (0x4)
        uint8 bUseIntensityCurve : 1{}; // 0x558 (0x8)
        uint8 bUseAttenuationCurve : 1{}; // 0x558 (0x10)
        uint8 bUseColorCurve : 1{}; // 0x558 (0x20)
        uint8 bUseOuterConeAngleCurve : 1{}; // 0x558 (0x40)
        uint8 bNormalizeCurvesToInterval : 1{}; // 0x558 (0x80)
        uint8 padding_1[0x7]{}; // 0x559

        // Functions.
    };


}
