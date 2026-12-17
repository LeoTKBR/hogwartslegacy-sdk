#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventCondition.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventCondition_Combat : public WSDK::UWorldEventCondition
    {
    public:
        // Properties.
        float DespawnDistance{}; // 0x38
        bool bDespawnOnConditionFail{}; // 0x3C
        uint8 padding_1[0x13]{}; // 0x3D

        // Functions.
    };


}
