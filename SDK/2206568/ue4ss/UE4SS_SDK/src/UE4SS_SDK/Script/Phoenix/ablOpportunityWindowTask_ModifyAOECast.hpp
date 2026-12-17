#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EOpportunityType.hpp>
#include <UE4SS_SDK/Script/Phoenix/ablOpportunityWindowTagTask.hpp>

namespace WSDK
{
    // Super Size: 0xD0
    // Size: 0xD8 (unaligned: 0xD8, alignment: 0x8)
    class RC_UE4SS_SDK_API UablOpportunityWindowTask_ModifyAOECast : public WSDK::UablOpportunityWindowTagTask
    {
    public:
        // Properties.
        EOpportunityType OpportunityType{}; // 0xD0
        uint8 padding_1[0x3]{}; // 0xD1
        float RemainingLifeTime{}; // 0xD4

        // Functions.
    };


}
