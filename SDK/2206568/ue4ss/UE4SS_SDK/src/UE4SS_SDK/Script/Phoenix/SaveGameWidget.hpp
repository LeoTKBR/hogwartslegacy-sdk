#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/PersistentData/SaveGameInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x328
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API USaveGameWidget : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x328

        // Functions.
        bool SaveGameInSlot(int32 SaveSlot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveGameWidget:SaveGameInSlot", 5)
            UE_COPY_PROPERTY_CUSTOM(SaveSlot, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void RefreshListAfterSaveFailed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveGameWidget:RefreshListAfterSaveFailed", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshListAfterSave(TArray<FSaveGameInfo>& SaveData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveGameWidget:RefreshListAfterSave", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SaveData, TArray<FSaveGameInfo>, 0x0)
        }
        static int32 ParseSlotNumFromName(FString& SlotName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveGameWidget:ParseSlotNumFromName", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__SaveGameWidget")
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        void OnSaveGameFailed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveGameWidget:OnSaveGameFailed", 0)
            UE_CALL_FUNCTION()
        }
        void OnAsyncSaveCompleted()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveGameWidget:OnAsyncSaveCompleted", 0)
            UE_CALL_FUNCTION()
        }
        void GetUserSavesBySlot(TArray<FSaveGameInfo>& SaveData)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveGameWidget:GetUserSavesBySlot", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SaveData, TArray<FSaveGameInfo>, 0x0)
        }
        bool DeleteGameFromSlot(int32 SaveSlot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.SaveGameWidget:DeleteGameFromSlot", 5)
            UE_COPY_PROPERTY_CUSTOM(SaveSlot, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
    };


}
