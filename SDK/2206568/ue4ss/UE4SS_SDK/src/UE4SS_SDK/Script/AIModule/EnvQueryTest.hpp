#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderBoolValue.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDataProviderFloatValue.hpp>
#include <UE4SS_SDK/Script/AIModule/EEQSNormalizationType.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryTestClamping.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvTestFilterOperator.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvTestFilterType.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvTestPurpose.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvTestScoreEquation.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvTestScoreOperator.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvQueryNode.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x1F8 (unaligned: 0x1F8, alignment: 0x8)
    class RC_UE4SS_SDK_API UEnvQueryTest : public WSDK::UEnvQueryNode
    {
    public:
        // Properties.
        int32 TestOrder{}; // 0x30
        TEnumAsByte<EEnvTestPurpose::Type> TestPurpose{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        FString TestComment{}; // 0x38
        TEnumAsByte<EEnvTestFilterOperator::Type> MultipleContextFilterOp{}; // 0x48
        TEnumAsByte<EEnvTestScoreOperator::Type> MultipleContextScoreOp{}; // 0x49
        TEnumAsByte<EEnvTestFilterType::Type> FilterType{}; // 0x4A
        uint8 padding_2[0x5]{}; // 0x4B
        FAIDataProviderBoolValue BoolValue{}; // 0x50
        FAIDataProviderFloatValue FloatValueMin{}; // 0x88
        FAIDataProviderFloatValue FloatValueMax{}; // 0xC0
        uint8 padding_3[0x1]{}; // 0xF8
        TEnumAsByte<EEnvTestScoreEquation::Type> ScoringEquation{}; // 0xF9
        TEnumAsByte<EEnvQueryTestClamping::Type> ClampMinType{}; // 0xFA
        TEnumAsByte<EEnvQueryTestClamping::Type> ClampMaxType{}; // 0xFB
        EEQSNormalizationType NormalizationType{}; // 0xFC
        uint8 padding_4[0x3]{}; // 0xFD
        FAIDataProviderFloatValue ScoreClampMin{}; // 0x100
        FAIDataProviderFloatValue ScoreClampMax{}; // 0x138
        FAIDataProviderFloatValue ScoringFactor{}; // 0x170
        FAIDataProviderFloatValue ReferenceValue{}; // 0x1A8
        bool bDefineReferenceValue{}; // 0x1E0
        uint8 padding_5[0xF]{}; // 0x1E1
        uint8 bWorkOnFloatValues : 1{}; // 0x1F0 (0x1)
        uint8 padding_6[0x7]{}; // 0x1F1

        // Functions.
    };


}
