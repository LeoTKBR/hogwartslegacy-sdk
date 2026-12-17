#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventDataRow.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/EStandardManagedPriority.hpp>

namespace WSDK
{
    class ALevelScriptActor;
    class AWorldEventLocationActor;
    class UDataTable;
    class UObject;
    class UWorldEventManager;

    // Super Size: 0x28
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldEventManager : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x150]{}; // 0x28
        UDataTable* WorldEventsDataTable{}; // 0x178
        uint8 padding_2[0x30]{}; // 0x180

        // Functions.
        void StartSettingEventStreamingPausedValue(bool bValue, EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventManager:StartSettingEventStreamingPausedValue", 16)
            UE_COPY_PROPERTY_CUSTOM(bValue, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x1)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnWorldEventLoaded(AWorldEventLocationActor* locationActor, FWorldEventDataRow& dataRow)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventManager:OnWorldEventLoaded", 272)
            UE_COPY_PROPERTY_CUSTOM(locationActor, AWorldEventLocationActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(dataRow, FWorldEventDataRow, 0x8)
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventManager:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnNewGame()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventManager:OnNewGame", 0)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventManager:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        FGameplayTagContainer GetWorldEventLocationTags(ALevelScriptActor* LevelScript)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventManager:GetWorldEventLocationTags", 40)
            UE_COPY_PROPERTY_CUSTOM(LevelScript, ALevelScriptActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FGameplayTagContainer, 0x8)
        }
        static UWorldEventManager* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventManager:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__WorldEventManager")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorldEventManager*, 0x0)
        }
        void FinishSettingEventStreamingPausedValue(EStandardManagedPriority Priority, UObject* InInstigator)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.WorldEventManager:FinishSettingEventStreamingPausedValue", 16)
            UE_COPY_PROPERTY_CUSTOM(Priority, EStandardManagedPriority, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InInstigator, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
