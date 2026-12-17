#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_Ability.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_InitTreeTimeoutAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UBTT_Enemy_InitTree : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FGameplayTag Tree{}; // 0x70
        bool bForceEntry{}; // 0x78
        uint8 padding_1[0x7]{}; // 0x79
        TArray<EEnemy_Ability> AbilityList{}; // 0x80
        float Timeout{}; // 0x90
        EEnemy_InitTreeTimeoutAction TimeoutAction{}; // 0x94
        bool AbortMove{}; // 0x95
        uint8 padding_2[0x2]{}; // 0x96

        // Functions.
    };


}
