#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_AttackSelectionConditions.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_SelectionStates.hpp>
#include <UE4SS_SDK/Script/Phoenix/NPCAttackConditionValue.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    struct RC_UE4SS_SDK_API FNPCAttackConditionalData
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FNPCAttackConditionalData& operator=(const FNPCAttackConditionalData& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ConditionName{}; // 0x0
        ENPC_SelectionStates ConditionType{}; // 0x10
        uint8 padding_1[0x7]{}; // 0x11
        TMap<ENPC_AttackSelectionConditions, FNPCAttackConditionValue> EffectValues{}; // 0x18

        // Functions.
    };


}
