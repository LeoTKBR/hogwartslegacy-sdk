#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/ExposureExpressions/ExposureExpressionsExtraScalarName.hpp>
#include <UE4SS_SDK/Script/Phoenix/SceneAction_EmissiveAdaptationExtrasSingleBase.hpp>

namespace WSDK
{
    class UCurveFloat;

    // Super Size: 0xD8
    // Size: 0xF8 (unaligned: 0xF8, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneAction_EmissiveAdaptationExtrasScalar : public WSDK::USceneAction_EmissiveAdaptationExtrasSingleBase
    {
    public:
        // Properties.
        FExposureExpressionsExtraScalarName ScalarName{}; // 0xD8
        UCurveFloat* ScalarCurve{}; // 0xE8
        float ScalarValue{}; // 0xF0
        bool bUseCurve{}; // 0xF4
        uint8 padding_1[0x3]{}; // 0xF5

        // Functions.
    };


}
