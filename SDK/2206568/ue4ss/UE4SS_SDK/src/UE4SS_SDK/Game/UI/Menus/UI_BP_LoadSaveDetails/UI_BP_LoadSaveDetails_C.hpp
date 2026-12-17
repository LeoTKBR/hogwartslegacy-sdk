#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UUI_BP_FG_DetailsPanelBack_C;

    // Super Size: 0x268
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_LoadSaveDetails_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UPhoenixTextBlock* PlayTime{}; // 0x268
        UPhoenixTextBlock* SaveTime{}; // 0x270
        UPhoenixTextBlock* SaveTitle{}; // 0x278
        UPhoenixTextBlock* SaveType{}; // 0x280
        UUI_BP_FG_DetailsPanelBack_C* UI_BP_FG_DetailsPanelBack{}; // 0x288

        // Functions.
        void SetDetailsData(FString& SaveImage, FString& SaveName, FString& SaveType, FString& SaveDate, FString& TimePlayed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_LoadSaveDetails.UI_BP_LoadSaveDetails_C:Set Details Data", 80)
            UE_COPY_PROPERTY_CUSTOM(SaveImage, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SaveName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SaveType, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(SaveDate, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(TimePlayed, FString, 0x40)
            UE_CALL_FUNCTION()
        }
    };


}
