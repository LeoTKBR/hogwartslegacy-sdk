#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UButton;
    class UImage;

    // Super Size: 0x268
    // Size: 0x2F0 (unaligned: 0x2F0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_ServerModsSubMenu_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UButton* BUTTON_FAV{}; // 0x270
        UButton* BUTTON_REPORT{}; // 0x278
        UImage* Image_65{}; // 0x280
        UImage* IMG_Hurt{}; // 0x288
        UImage* IMG_Hurt_1{}; // 0x290
        UImage* IMG_LINE_1{}; // 0x298
        FMulticastScriptDelegate ReportEvent{}; // 0x2A0
        FMulticastScriptDelegate FavoriteEvent{}; // 0x2B0
        int64 ServerID{}; // 0x2C0
        TArray<int64> ModsIds{}; // 0x2C8
        FText serverName{}; // 0x2D8

        // Functions.
        FString ModListToCombinedString(TArray<int64>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsSubMenu.BP_ServerModsSubMenu_C:ModListToCombinedString", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<int64>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        void BndEvt__BP_ServerModsSubMenu_BUTTON_FAV_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsSubMenu.BP_ServerModsSubMenu_C:BndEvt__BP_ServerModsSubMenu_BUTTON_FAV_K2Node_ComponentBoundEvent_0_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_ServerModsSubMenu_BUTTON_REPORT_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsSubMenu.BP_ServerModsSubMenu_C:BndEvt__BP_ServerModsSubMenu_BUTTON_REPORT_K2Node_ComponentBoundEvent_1_OnButtonPressedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_3(FString& temp_user_token)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsSubMenu.BP_ServerModsSubMenu_C:CustomEvent_3", 16)
            UE_COPY_PROPERTY_CUSTOM(temp_user_token, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_4(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsSubMenu.BP_ServerModsSubMenu_C:CustomEvent_4", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void ReportServer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsSubMenu.BP_ServerModsSubMenu_C:ReportServer", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_ServerModsSubMenu(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsSubMenu.BP_ServerModsSubMenu_C:ExecuteUbergraph_BP_ServerModsSubMenu", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void FavoriteEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsSubMenu.BP_ServerModsSubMenu_C:FavoriteEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ReportEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/cfcore_ui/Widgets/ServerMods/BP_ServerModsSubMenu.BP_ServerModsSubMenu_C:ReportEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
