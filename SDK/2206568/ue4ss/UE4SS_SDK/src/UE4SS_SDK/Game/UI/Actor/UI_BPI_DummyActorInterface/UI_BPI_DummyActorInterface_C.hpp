#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Phoenix/EAvatarPresetType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IUI_BPI_DummyActorInterface_C : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void I_EquipDummyGear(FString& GearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BPI_DummyActorInterface.UI_BPI_DummyActorInterface_C:I_EquipDummyGear", 16)
            UE_COPY_PROPERTY_CUSTOM(GearID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SyncDummy(FName CharID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BPI_DummyActorInterface.UI_BPI_DummyActorInterface_C:I_SyncDummy", 8)
            UE_COPY_PROPERTY_CUSTOM(CharID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void I_SetDummyPreset(EAvatarPresetType PresetType, FName PresetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BPI_DummyActorInterface.UI_BPI_DummyActorInterface_C:I_SetDummyPreset", 12)
            UE_COPY_PROPERTY_CUSTOM(PresetType, EAvatarPresetType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PresetName, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void I_SetDummyFullbody(FName PresetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BPI_DummyActorInterface.UI_BPI_DummyActorInterface_C:I_SetDummyFullbody", 8)
            UE_COPY_PROPERTY_CUSTOM(PresetName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
