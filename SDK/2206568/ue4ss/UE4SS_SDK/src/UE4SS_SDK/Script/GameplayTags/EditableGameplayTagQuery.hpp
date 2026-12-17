#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagQuery.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UEditableGameplayTagQueryExpression;

    // Super Size: 0x28
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UEditableGameplayTagQuery : public RC::Unreal::UObject
    {
    public:
        // Properties.
        FString UserDescription{}; // 0x28
        uint8 padding_1[0x10]{}; // 0x38
        UEditableGameplayTagQueryExpression* RootExpression{}; // 0x48
        FGameplayTagQuery TagQueryExportText_Helper{}; // 0x50

        // Functions.
    };


}
