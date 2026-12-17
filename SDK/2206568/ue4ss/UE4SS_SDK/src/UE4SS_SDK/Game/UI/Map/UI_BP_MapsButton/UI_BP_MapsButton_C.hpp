#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/UI/Map/UI_BP_FastTravelDirectionEnum/UI_BP_FastTravelDirectionEnum.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UButton;
    class UCanvasPanel;
    class UHorizontalBox;
    class UImage;
    class UPhoenixTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_MapsButton_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* TutorialHighlight{}; // 0x330
        UWidgetAnimation* OnHoverAnimation{}; // 0x338
        UHorizontalBox* buttonBack{}; // 0x340
        UPhoenixTextBlock* ButtonName{}; // 0x348
        UBorder* highlightBorder{}; // 0x350
        UCanvasPanel* mainPanel{}; // 0x358
        UButton* MapButton{}; // 0x360
        UImage* MissionsAvailable{}; // 0x368
        UHorizontalBox* textBox{}; // 0x370
        FMulticastScriptDelegate OnMapsButtonSelected{}; // 0x378
        FString MapIconID{}; // 0x388
        TEnumAsByte<UI_BP_FastTravelDirectionEnum::Type> buttonDirection{}; // 0x398
        bool IsLocked{}; // 0x399
        uint8 padding_1[0x6]{}; // 0x39A
        FMulticastScriptDelegate OnMapsButtonHovered{}; // 0x3A0
        FMulticastScriptDelegate OnMapsButtonUnhovered{}; // 0x3B0

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetButtonDirection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:SetButtonDirection", 0)
            UE_CALL_FUNCTION()
        }
        void StopTutorialHighlight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:StopTutorialHighlight", 0)
            UE_CALL_FUNCTION()
        }
        void PlayTutorialHighlight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:PlayTutorialHighlight", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_MapsButton_mapButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:BndEvt__UI_BP_MapsButton_mapButton_K2Node_ComponentBoundEvent_0_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_MapsButton_mapButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:BndEvt__UI_BP_MapsButton_mapButton_K2Node_ComponentBoundEvent_1_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_MapsButton_mapButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:BndEvt__UI_BP_MapsButton_mapButton_K2Node_ComponentBoundEvent_2_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_MapsButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:ExecuteUbergraph_UI_BP_MapsButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnMapsButtonUnhovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:OnMapsButtonUnhovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnMapsButtonHovered__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:OnMapsButtonHovered__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnMapsButtonSelected__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Map/UI_BP_MapsButton.UI_BP_MapsButton_C:OnMapsButtonSelected__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
