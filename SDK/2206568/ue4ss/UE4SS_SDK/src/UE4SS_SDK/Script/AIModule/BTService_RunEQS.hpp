#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTService_BlackboardBase.hpp>
#include <UE4SS_SDK/Script/AIModule/EQSParametrizedQueryExecutionRequest.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xF0 (unaligned: 0xF0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTService_RunEQS : public WSDK::UBTService_BlackboardBase
    {
    public:
        // Properties.
        FEQSParametrizedQueryExecutionRequest EQSRequest{}; // 0x98
        uint8 padding_1[0x10]{}; // 0xE0

        // Functions.
    };


}
