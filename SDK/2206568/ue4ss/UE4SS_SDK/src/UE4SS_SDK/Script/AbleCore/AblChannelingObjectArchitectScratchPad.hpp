#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AbleCore/AblAbilityChannelingScratchPad.hpp>
#include <UE4SS_SDK/Script/AnimationArchitectRuntime/TagsChangedEvent.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTag.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UAblChannelingObjectArchitectScratchPad : public WSDK::UAblAbilityChannelingScratchPad
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28

        // Functions.
        void TagsChanged(AActor* Actor, FGameplayTag GameplayTag, TEnumAsByte<TagsChangedEvent> TagsChanged)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AbleCore.AblChannelingObjectArchitectScratchPad:TagsChanged", 17)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, GameplayTag.TagName, 0x8, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TagsChanged, TEnumAsByte<TagsChangedEvent>, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
