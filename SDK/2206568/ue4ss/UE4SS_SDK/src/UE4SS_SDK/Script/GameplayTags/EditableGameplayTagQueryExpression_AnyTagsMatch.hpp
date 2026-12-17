#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayTags/EditableGameplayTagQueryExpression.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditableGameplayTagQueryExpression_AnyTagsMatch : public WSDK::UEditableGameplayTagQueryExpression
    {
    public:
        // Properties.
        FGameplayTagContainer Tags{}; // 0x28

        // Functions.
    };


}
