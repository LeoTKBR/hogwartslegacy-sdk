#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/AIDynamicParam.hpp>
#include <UE4SS_SDK/Script/AIModule/BlackboardKeySelector.hpp>
#include <UE4SS_SDK/Script/AIModule/EEnvQueryRunMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UEnvQuery;

    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FEQSParametrizedQueryExecutionRequest
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FEQSParametrizedQueryExecutionRequest& operator=(const FEQSParametrizedQueryExecutionRequest& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        UEnvQuery* QueryTemplate{}; // 0x0
        TArray<FAIDynamicParam> QueryConfig{}; // 0x8
        FBlackboardKeySelector EQSQueryBlackboardKey{}; // 0x18
        TEnumAsByte<EEnvQueryRunMode::Type> RunMode{}; // 0x40
        uint8 padding_1[0x3]{}; // 0x41
        uint8 bUseBBKeyForQueryTemplate : 1{}; // 0x44 (0x1)
        uint8 padding_2[0x3]{}; // 0x45

        // Functions.
    };


}
