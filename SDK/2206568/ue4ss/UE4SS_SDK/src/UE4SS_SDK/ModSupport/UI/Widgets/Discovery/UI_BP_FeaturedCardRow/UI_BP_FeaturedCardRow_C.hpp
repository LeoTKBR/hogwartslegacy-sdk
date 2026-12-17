#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore_ui/InstallProgressMod.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UHorizontalBox;
    class UUI_BP_FeatureCard_C;
    class UWidgetAnimation;

    // Super Size: 0x268
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_FeaturedCardRow_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UWidgetAnimation* TransitionIn{}; // 0x270
        UHorizontalBox* HB_Cards{}; // 0x278
        float C_TimeBetweenTransitions{}; // 0x280
        uint8 padding_1[0x4]{}; // 0x284
        FTimerHandle TransitionTimer{}; // 0x288
        int32 SelectedIndex{}; // 0x290
        uint8 padding_2[0x4]{}; // 0x294
        TArray<UUI_BP_FeatureCard_C*> FeatureCards{}; // 0x298
        FMulticastScriptDelegate OnSelectedFeatureCardChanged{}; // 0x2A8

        // Functions.
        void SetupWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:SetupWidget", 0)
            UE_CALL_FUNCTION()
        }
        void HandleCardUnhovered()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:HandleCardUnhovered", 0)
            UE_CALL_FUNCTION()
        }
        void ResetCarousel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:ResetCarousel", 0)
            UE_CALL_FUNCTION()
        }
        void HandleCardHovered(UUI_BP_FeatureCard_C* FeatureCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:HandleCardHovered", 8)
            UE_COPY_PROPERTY_CUSTOM(FeatureCard, UUI_BP_FeatureCard_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateSelectedCard(bool UpdateFeaturedHero)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:UpdateSelectedCard", 1)
            UE_COPY_PROPERTY_CUSTOM(UpdateFeaturedHero, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void IncrementSelectedCard()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:IncrementSelectedCard", 0)
            UE_CALL_FUNCTION()
        }
        void GetContentCardAtIdx(int32 idx, UUI_BP_FeatureCard_C*& FeatureCard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:GetContentCardAtIdx", 16)
            UE_COPY_PROPERTY_CUSTOM(idx, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FeatureCard, UUI_BP_FeatureCard_C*, 0x8)
        }
        void PlayTransitionIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:PlayTransitionIn", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_FeaturedCardRow(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:ExecuteUbergraph_UI_BP_FeaturedCardRow", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSelectedFeatureCardChanged__DelegateSignature(FInstallProgressMod InstallProgressMod)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/Discovery/UI_BP_FeaturedCardRow.UI_BP_FeaturedCardRow_C:OnSelectedFeatureCardChanged__DelegateSignature", 1304)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FInstalledMod, InstallProgressMod.mod, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FLibraryProgress, InstallProgressMod.progress, 0x0, 0x440)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EInstallStatus, InstallProgressMod.installStatus, 0x0, 0x481)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UTexture2DDynamic*, InstallProgressMod.DynamicImage, 0x0, 0x488)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TMap<UTexture2D*, FText>, InstallProgressMod.ShowcaseImages, 0x0, 0x490)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScreenshotInfo, InstallProgressMod.Screenshots_Info, 0x0, 0x4E0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FCategory>, InstallProgressMod.Categories, 0x0, 0x500)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(UWidget*, InstallProgressMod.ModSlotRef, 0x0, 0x510)
            UE_CALL_FUNCTION()
        }
    };


}
