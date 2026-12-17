#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UUI_BP_FG_DetailsPanelBack_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x360 (unaligned: 0x35C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_SettingsDetails_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* Appear{}; // 0x330
        UPhoenixTextBlock* Description{}; // 0x338
        UUI_BP_FG_DetailsPanelBack_C* detailsBack{}; // 0x340
        FMulticastScriptDelegate SettingsDetailCollapseDispatch{}; // 0x348
        float appearTime{}; // 0x358

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_SettingsDetails.UI_BP_SettingsDetails_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetupTooltipDescription(FString& NewDescription)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_SettingsDetails.UI_BP_SettingsDetails_C:SetupTooltipDescription", 16)
            UE_COPY_PROPERTY_CUSTOM(NewDescription, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlaySettingsDetailsCollapseAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_SettingsDetails.UI_BP_SettingsDetails_C:PlaySettingsDetailsCollapseAnim", 0)
            UE_CALL_FUNCTION()
        }
        void PlaySettingsDetailsAppearAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_SettingsDetails.UI_BP_SettingsDetails_C:PlaySettingsDetailsAppearAnim", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_SettingsDetails(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_SettingsDetails.UI_BP_SettingsDetails_C:ExecuteUbergraph_UI_BP_SettingsDetails", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SettingsDetailCollapseDispatch__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Menus/Settings/UI_BP_SettingsDetails.UI_BP_SettingsDetails_C:SettingsDetailCollapseDispatch__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
