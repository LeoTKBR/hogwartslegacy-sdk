#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/EKnowledgeLevel.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventCondition.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventCondition_PlayerKnowledge : public WSDK::UWorldEventCondition
    {
    public:
        // Properties.
        FName ObjectID{}; // 0x38
        FName FactColumnID{}; // 0x40
        EKnowledgeLevel MinimumKnowledgeRequired{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
