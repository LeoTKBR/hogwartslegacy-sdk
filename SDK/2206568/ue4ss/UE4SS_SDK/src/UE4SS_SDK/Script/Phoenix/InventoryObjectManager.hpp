#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/GameplayMods/GameplayProperty_Int.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhxDbRegistryTypeManager.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class AActor;

    // Super Size: 0xA8
    // Size: 0x198 (unaligned: 0x198, alignment: 0x8)
    class RC_UE4SS_SDK_API UInventoryObjectManager : public WSDK::UPhxDbRegistryTypeManager
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0xA8
        FGameplayProperty_Int MaxStackModifier{}; // 0xB8
        uint8 padding_2[0x60]{}; // 0x138

        // Functions.
        void SaveData(FString& InItemID, AActor* TargetActor, uint32 inParentUID, uint32 inOverrideUID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.InventoryObjectManager:SaveData", 32)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(inParentUID, uint32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(inOverrideUID, uint32, 0x1C)
            UE_CALL_FUNCTION()
        }
    };


}
