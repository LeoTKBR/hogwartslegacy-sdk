#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Phoenix/ItemFilter.hpp>
#include <UE4SS_SDK/Script/Phoenix/RPGAbilityEventListener.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x98
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API URPGAbilityEventListener_OnItemConsumed : public WSDK::URPGAbilityEventListener
    {
    public:
        // Properties.
        bool bUseItemTypeFilter{}; // 0x98
        uint8 padding_1[0x7]{}; // 0x99
        FItemFilter ItemTypeFilter{}; // 0xA0
        bool bUseItemUsageTypeFilter{}; // 0xB8
        uint8 padding_2[0x7]{}; // 0xB9
        FItemFilter ItemUsageTypeFilter{}; // 0xC0
        uint8 padding_3[0x8]{}; // 0xD8

        // Functions.
        void OnItemConsumed(FName CharacterID, FName ItemId, FName Variation, FName ItemType, FName ItemUsageType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.RPGAbilityEventListener_OnItemConsumed:OnItemConsumed", 40)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Variation, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ItemType, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ItemUsageType, FName, 0x20)
            UE_CALL_FUNCTION()
        }
    };


}
