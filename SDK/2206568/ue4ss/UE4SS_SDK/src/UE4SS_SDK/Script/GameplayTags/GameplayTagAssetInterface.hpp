#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IGameplayTagAssetInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool HasMatchingGameplayTag(FGameplayTag TagToCheck)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.GameplayTagAssetInterface:HasMatchingGameplayTag", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, TagToCheck.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool HasAnyMatchingGameplayTags(FGameplayTagContainer& TagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.GameplayTagAssetInterface:HasAnyMatchingGameplayTags", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagContainer, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool HasAllMatchingGameplayTags(FGameplayTagContainer& TagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.GameplayTagAssetInterface:HasAllMatchingGameplayTags", 33)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagContainer, FGameplayTagContainer, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void GetOwnedGameplayTags(FGameplayTagContainer& TagContainer)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/GameplayTags.GameplayTagAssetInterface:GetOwnedGameplayTags", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TagContainer, FGameplayTagContainer, 0x0)
        }
    };


}
