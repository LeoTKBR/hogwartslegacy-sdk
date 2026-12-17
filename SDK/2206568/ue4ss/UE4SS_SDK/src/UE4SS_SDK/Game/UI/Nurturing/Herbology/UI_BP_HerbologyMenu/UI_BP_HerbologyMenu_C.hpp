#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AHerbPlot;
    class UButton;
    class UImage;
    class ULegendItem;
    class UObject;
    class UOverlay;
    class UPhoenixTextBlock;
    class URetainerBox;
    class UUI_BP_BackgroundSmoke_C;
    class UUI_BP_HerbologyApplyItems_C;
    class UUI_BP_HerbologyFertilizerButton_C;
    class UUI_BP_HerbologyGrown_C;
    class UUI_BP_HerbologySeedSelection_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x370
    // Size: 0x500 (unaligned: 0x500, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_HerbologyMenu_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* ShowInventoryFullMessage{}; // 0x378
        UWidgetAnimation* Main_OUT{}; // 0x380
        UWidgetAnimation* ShowErrorMessage{}; // 0x388
        UUI_BP_HerbologyApplyItems_C* ApplyItemsWidget{}; // 0x390
        UUI_BP_BackgroundSmoke_C* backgroundSmoke{}; // 0x398
        UWidgetSwitcher* ContentWidgetSwitcher{}; // 0x3A0
        UImage* ErrorIcon{}; // 0x3A8
        UPhoenixTextBlock* ErrorMessageText{}; // 0x3B0
        UPhoenixTextBlock* ErrorMessageText_1{}; // 0x3B8
        UUI_BP_HerbologyGrown_C* GrownWidget{}; // 0x3C0
        URetainerBox* headerTitleRetainer{}; // 0x3C8
        UOverlay* LeftButtonOverlay{}; // 0x3D0
        UButton* NavLeftButton{}; // 0x3D8
        UButton* NavRightButton{}; // 0x3E0
        UPhoenixTextBlock* PlotContentsText{}; // 0x3E8
        UPhoenixTextBlock* PlotNameText{}; // 0x3F0
        UOverlay* RightButtonOverlay{}; // 0x3F8
        UUI_BP_Legend_Horizontal_Screen_C* ScreenLegend{}; // 0x400
        UUI_BP_HerbologySeedSelection_C* SeedSelectionWidget{}; // 0x408
        UPhoenixTextBlock* TitleText{}; // 0x410
        AHerbPlot* HerbPlot{}; // 0x418
        bool InputLocked{}; // 0x420
        uint8 padding_1[0x3]{}; // 0x421
        float CurrentInputTimeoutLength{}; // 0x424
        AHerbPlot* PreviousHerbPlot{}; // 0x428
        UObject* ActiveLightRig{}; // 0x430
        ULegendItem* LegendItemPickup{}; // 0x438
        ULegendItem* LegendItemDestroy{}; // 0x440
        bool IsPanelTransitionInProgress{}; // 0x448
        uint8 padding_2[0x7]{}; // 0x449
        TMap<FTimerHandle, AHerbPlot*> EnableFadingTimerHerbPlot{}; // 0x450
        TMap<FTimerHandle, bool> EnableFadingTimerIncludesParent{}; // 0x4A0
        ULegendItem* LegendItemFactSheet{}; // 0x4F0
        ULegendItem* LegendItemSelect{}; // 0x4F8

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetFadingEnabledForPlot(AHerbPlot* HerbPlot, bool FadingEnabled, bool AlsoForParentAcotr)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:SetFadingEnabledForPlot", 10)
            UE_COPY_PROPERTY_CUSTOM(HerbPlot, AHerbPlot*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadingEnabled, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(AlsoForParentAcotr, bool, 0x9)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void TriggerPanelChangeWithAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:TriggerPanelChangeWithAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchToRightPlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:SwitchToRightPlot", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchToLeftPlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:SwitchToLeftPlot", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonLegend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:RefreshButtonLegend", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshForHerbPlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:RefreshForHerbPlot", 0)
            UE_CALL_FUNCTION()
        }
        void OnFertilizerSelected(FName FertilizerID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:OnFertilizerSelected", 8)
            UE_COPY_PROPERTY_CUSTOM(FertilizerID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void BeginInputTimeout(float TimeoutTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:BeginInputTimeout", 4)
            UE_COPY_PROPERTY_CUSTOM(TimeoutTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisableFadingForHerbPlot()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:DisableFadingForHerbPlot", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveNoFadeTag(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:RemoveNoFadeTag", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnPlantSelected(FName PlantID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:OnPlantSelected", 8)
            UE_COPY_PROPERTY_CUSTOM(PlantID, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplyItemsWidgetRequiresLegendUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:ApplyItemsWidgetRequiresLegendUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HerbologyMenu_NavLeftButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:BndEvt__UI_BP_HerbologyMenu_NavLeftButton_K2Node_ComponentBoundEvent_0_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HerbologyMenu_NavRightButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:BndEvt__UI_BP_HerbologyMenu_NavRightButton_K2Node_ComponentBoundEvent_1_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_HerbologyMenu_ApplyItemsWidget_K2Node_ComponentBoundEvent_2_OnFertilizerHovered__DelegateSignature(UUI_BP_HerbologyFertilizerButton_C* FertilizerButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:BndEvt__UI_BP_HerbologyMenu_ApplyItemsWidget_K2Node_ComponentBoundEvent_2_OnFertilizerHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(FertilizerButton, UUI_BP_HerbologyFertilizerButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_HerbologyMenu(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Nurturing/Herbology/UI_BP_HerbologyMenu.UI_BP_HerbologyMenu_C:ExecuteUbergraph_UI_BP_HerbologyMenu", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
