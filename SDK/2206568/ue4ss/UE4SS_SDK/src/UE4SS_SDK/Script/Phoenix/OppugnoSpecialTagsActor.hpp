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
    class RC_UE4SS_SDK_API IOppugnoSpecialTagsActor : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        FGameplayTagContainer GetSpecialTags()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoSpecialTagsActor:GetSpecialTags", 32)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x0)
        }
        void AddSpecialTag(FGameplayTag GameplayTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.OppugnoSpecialTagsActor:AddSpecialTag", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GameplayTag.TagName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
