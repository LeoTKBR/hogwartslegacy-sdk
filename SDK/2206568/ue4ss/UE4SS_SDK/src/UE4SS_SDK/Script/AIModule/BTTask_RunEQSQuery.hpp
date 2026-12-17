#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDynamicParam.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTask_BlackboardBase.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryRunMode.hpp>
#include <UE4SS_SDK/Script/AIModule/EQSParametrizedQueryExecutionRequest.hpp>
#include <UE4SS_SDK/Script/AIModule/EnvNamedValue.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UEnvQuery;

    // Super Size: 0x98
    // Size: 0x150 (unaligned: 0x150, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTTask_RunEQSQuery : public WSDK::UBTTask_BlackboardBase
    {
    public:
        // Properties.
        UEnvQuery* QueryTemplate{}; // 0x98
        TArray<FEnvNamedValue> QueryParams{}; // 0xA0
        TArray<FAIDynamicParam> QueryConfig{}; // 0xB0
        TEnumAsByte<EEnvQueryRunMode::Type> RunMode{}; // 0xC0
        uint8 padding_1[0x7]{}; // 0xC1
        FBlackboardKeySelector EQSQueryBlackboardKey{}; // 0xC8
        bool bUseBBKey{}; // 0xF0
        uint8 padding_2[0x7]{}; // 0xF1
        FEQSParametrizedQueryExecutionRequest EQSRequest{}; // 0xF8
        uint8 padding_3[0x10]{}; // 0x140

        // Functions.
    };


}
