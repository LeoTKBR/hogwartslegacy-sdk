#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/TextButtonWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UImage;
    class UUI_BP_NavBarButton_C;
    class UUI_BP_NewIndicator_C;
    class UWidgetAnimation;

    // Super Size: 0x3E8
    // Size: 0x450 (unaligned: 0x44C, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NavBarButton_C : public WSDK::UTextButtonWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3E8
        UWidgetAnimation* ShowHighlight{}; // 0x3F0
        UImage* highlight{}; // 0x3F8
        UImage* highlightBack{}; // 0x400
        UUI_BP_NewIndicator_C* newIndicator{}; // 0x408
        FMulticastScriptDelegate OnHoveredEventDispatcher{}; // 0x410
        FMulticastScriptDelegate OnClickedEventDispatcher{}; // 0x420
        FMulticastScriptDelegate OnUnhoveredEventDispatcher{}; // 0x430
        bool IsSelected{}; // 0x440
        uint8 padding_1[0x3]{}; // 0x441
        FName Category{}; // 0x444

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void SetItemCount(int32 NewCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:SetItemCount", 4)
            UE_COPY_PROPERTY_CUSTOM(NewCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSelectedState(bool isSelectedButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:SetSelectedState", 1)
            UE_COPY_PROPERTY_CUSTOM(isSelectedButton, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnSynchronizeProperties()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:OnSynchronizeProperties", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__TheButton_K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:BndEvt__TheButton_K2Node_ComponentBoundEvent_29_OnButtonClickedEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_31_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_31_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__Button_0_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:BndEvt__Button_0_K2Node_ComponentBoundEvent_18_OnButtonHoverEvent__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_NavBarButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:ExecuteUbergraph_UI_BP_NavBarButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnUnhoveredEventDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:OnUnhoveredEventDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnClickedEventDispatcher__DelegateSignature(UUI_BP_NavBarButton_C* Me)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:OnClickedEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Me, UUI_BP_NavBarButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHoveredEventDispatcher__DelegateSignature(UUI_BP_NavBarButton_C* Me)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/Buttons/UI_BP_NavBarButton.UI_BP_NavBarButton_C:OnHoveredEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Me, UUI_BP_NavBarButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
