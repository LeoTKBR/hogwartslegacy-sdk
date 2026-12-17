#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UUI_BP_MenuTextButton_C;
    class UUI_BP_SettingsDropDownButton_C;

    // Super Size: 0x268
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CinematicPicker_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UUI_BP_SettingsDropDownButton_C* CinematicDropDown{}; // 0x270
        UUI_BP_MenuTextButton_C* PlayCinematicButton{}; // 0x278

        // Functions.
        void GetLastPlayedIndex(TArray<FString>& Cinematics, int32& Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CinematicPicker.UI_BP_CinematicPicker_C:GetLastPlayedIndex", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Cinematics, TArray<FString>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Index, int32, 0x10)
        }
        void GetCinematicIDs(TArray<FString>& CinematicIDs)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CinematicPicker.UI_BP_CinematicPicker_C:GetCinematicIDs", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CinematicIDs, TArray<FString>, 0x0)
        }
        void BndEvt__MissionCustom_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature(UUI_BP_MenuTextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CinematicPicker.UI_BP_CinematicPicker_C:BndEvt__MissionCustom_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_MenuTextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CinematicPicker.UI_BP_CinematicPicker_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_CinematicPicker(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/UI_BP_CinematicPicker.UI_BP_CinematicPicker_C:ExecuteUbergraph_UI_BP_CinematicPicker", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
