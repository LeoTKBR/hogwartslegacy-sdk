#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>

namespace WSDK
{
    class UButton;
    class USizeBox;
    class UUI_BP_ModSearchParentPage_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x368 (unaligned: 0x364, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ContentCardEmpty_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* OnTransitionIn{}; // 0x330
        UWidgetAnimation* OnButtonHovered{}; // 0x338
        UButton* Button_GoToModPage{}; // 0x340
        USizeBox* contentSize{}; // 0x348
        UUI_BP_ModSearchParentPage_C* ParentPage{}; // 0x350
        bool IsInitialized{}; // 0x358
        uint8 padding_1[0x3]{}; // 0x359
        float CardHeight{}; // 0x35C
        float TransitionInDelayDuration{}; // 0x360

        // Functions.
        void SetCardHeight(float Height)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCardEmpty.UI_BP_ContentCardEmpty_C:SetCardHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Init(FInstallProgressMod NewInstallProgressMod, UUI_BP_ModSearchParentPage_C* NewParentPage, bool Force)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCardEmpty.UI_BP_ContentCardEmpty_C:Init", 1313)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, NewInstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, NewInstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, NewInstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, NewInstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, NewInstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, NewInstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, NewInstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, NewInstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_COPY_PROPERTY_CUSTOM(NewParentPage, UUI_BP_ModSearchParentPage_C*, 0x518)
            UE_COPY_PROPERTY_CUSTOM(Force, bool, 0x520)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCardEmpty.UI_BP_ContentCardEmpty_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCardEmpty.UI_BP_ContentCardEmpty_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCardEmpty.UI_BP_ContentCardEmpty_C:BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCardEmpty.UI_BP_ContentCardEmpty_C:BndEvt__UI_BP_ContentCard_Button_GoToModPage_K2Node_ComponentBoundEvent_2_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void TransitionIn(float DelayDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCardEmpty.UI_BP_ContentCardEmpty_C:TransitionIn", 4)
            UE_COPY_PROPERTY_CUSTOM(DelayDuration, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ContentCardEmpty(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Buttons/UI_BP_ContentCardEmpty.UI_BP_ContentCardEmpty_C:ExecuteUbergraph_UI_BP_ContentCardEmpty", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
