#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UPhoenixTextBlock;
    class UUI_BP_ModInstallButton_C;
    class UUI_BP_ModMenuMain_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x890 (unaligned: 0x890, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_DiscoveryFeaturedLockup_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* SwapContentTransitionIn{}; // 0x330
        UWidgetAnimation* TransitionIn{}; // 0x338
        UPhoenixTextBlock* descriptionText{}; // 0x340
        UPhoenixTextBlock* featureHeader{}; // 0x348
        UPhoenixTextBlock* featureTitle{}; // 0x350
        UUI_BP_ModInstallButton_C* installButton{}; // 0x358
        UUI_BP_ModMenuMain_C* ModMenuMain{}; // 0x360
        FInstallProgressMod ModInfo{}; // 0x368
        FString ImageURL{}; // 0x880

        // Functions.
        void FormatDescription(FText Description, FString& AbreviatedText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedLockup.UI_BP_DiscoveryFeaturedLockup_C:Format Description", 40)
            UE_COPY_PROPERTY_CUSTOM(Description, FText, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AbreviatedText, FString, 0x18)
        }
        void PlayTransitionIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedLockup.UI_BP_DiscoveryFeaturedLockup_C:PlayTransitionIn", 0)
            UE_CALL_FUNCTION()
        }
        void FormatTitle(FString& Title, FString& NewTitle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedLockup.UI_BP_DiscoveryFeaturedLockup_C:FormatTitle", 32)
            UE_COPY_PROPERTY_CUSTOM(Title, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewTitle, FString, 0x10)
        }
        void InitwithModInfo(FInstallProgressMod ModInfo, UUI_BP_ModMenuMain_C* MainPage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedLockup.UI_BP_DiscoveryFeaturedLockup_C:Init with Mod Info", 1312)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, ModInfo.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, ModInfo.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, ModInfo.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, ModInfo.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, ModInfo.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, ModInfo.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, ModInfo.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, ModInfo.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(MainPage, UUI_BP_ModMenuMain_C*, 0x518)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_DiscoveryFeaturedLockup_installButton_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedLockup.UI_BP_DiscoveryFeaturedLockup_C:BndEvt__UI_BP_DiscoveryFeaturedLockup_installButton_K2Node_ComponentBoundEvent_0_MenuTextButtonClicked__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnSwapContent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedLockup.UI_BP_DiscoveryFeaturedLockup_C:OnSwapContent", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_DiscoveryFeaturedLockup(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_DiscoveryFeaturedLockup.UI_BP_DiscoveryFeaturedLockup_C:ExecuteUbergraph_UI_BP_DiscoveryFeaturedLockup", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
