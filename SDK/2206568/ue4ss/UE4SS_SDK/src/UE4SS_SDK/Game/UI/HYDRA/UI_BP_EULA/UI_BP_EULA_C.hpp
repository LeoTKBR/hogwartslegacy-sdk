#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EULAPageWidget.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UObject;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UUI_BP_HYDRATextButton_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_SimpleScrollBox_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x410 (unaligned: 0x410, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_EULA_C : public WSDK::UEULAPageWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* FadeOut{}; // 0x330
        UUI_BP_HYDRATextButton_C* accept{}; // 0x338
        UPhoenixRichTextBlock* AcceptText{}; // 0x340
        UPhoenixTextBlock* BuildVersion{}; // 0x348
        UUI_BP_HYDRATextButton_C* doNotSell{}; // 0x350
        UUI_BP_SimpleScrollBox_C* EULAscrollBox{}; // 0x358
        UPhoenixTextBlock* Hydra_ID{}; // 0x360
        UUI_BP_Legend_Horizontal_Screen_C* LegendBar{}; // 0x368
        UPhoenixRichTextBlock* mainBodyText{}; // 0x370
        UUI_BP_HYDRATextButton_C* PrivacyPolicy{}; // 0x378
        UPhoenixTextBlock* ProfileName{}; // 0x380
        UUI_BP_HYDRATextButton_C* ReadEULA{}; // 0x388
        UUI_BP_HYDRATextButton_C* termsOfService{}; // 0x390
        float ScrollBuffer{}; // 0x398
        uint8 padding_1[0x4]{}; // 0x39C
        FString ppLink{}; // 0x3A0
        FString tosLink{}; // 0x3B0
        bool AcceptedEULA{}; // 0x3C0
        bool StandAloneMode{}; // 0x3C1
        uint8 padding_2[0x6]{}; // 0x3C2
        FMulticastScriptDelegate EulaAccepted{}; // 0x3C8
        bool IsOnScreen{}; // 0x3D8
        uint8 padding_3[0x7]{}; // 0x3D9
        FString tosPlatform{}; // 0x3E0
        FString doNotSellLink{}; // 0x3F0
        FMulticastScriptDelegate CurrentEulaAccepted{}; // 0x400

        // Functions.
        void DoNotSellClicked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:DoNotSellClicked", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void PrivacyClicked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:PrivacyClicked", 0)
            UE_CALL_FUNCTION()
        }
        void TOSClicked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:TOSClicked", 0)
            UE_CALL_FUNCTION()
        }
        void AcceptClicked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:AcceptClicked", 0)
            UE_CALL_FUNCTION()
        }
        void ReadEULAClicked()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:ReadEULAClicked", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateButtonTexts()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:UpdateButtonTexts", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void SetIsOnScreen()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:SetIsOnScreen", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__accept_K2Node_ComponentBoundEvent_0_HYDRATextButtonClicked__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BndEvt__accept_K2Node_ComponentBoundEvent_0_HYDRATextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__termsOfService_K2Node_ComponentBoundEvent_1_HYDRATextButtonClicked__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BndEvt__termsOfService_K2Node_ComponentBoundEvent_1_HYDRATextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__privacyPolicy_K2Node_ComponentBoundEvent_2_HYDRATextButtonClicked__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BndEvt__privacyPolicy_K2Node_ComponentBoundEvent_2_HYDRATextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EULALoaded(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:EULALoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_EULA_accept_K2Node_ComponentBoundEvent_3_HYDRATextButtonHovered__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BndEvt__UI_BP_EULA_accept_K2Node_ComponentBoundEvent_3_HYDRATextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_EULA_termsOfService_K2Node_ComponentBoundEvent_4_HYDRATextButtonHovered__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BndEvt__UI_BP_EULA_termsOfService_K2Node_ComponentBoundEvent_4_HYDRATextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_EULA_privacyPolicy_K2Node_ComponentBoundEvent_5_HYDRATextButtonHovered__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BndEvt__UI_BP_EULA_privacyPolicy_K2Node_ComponentBoundEvent_5_HYDRATextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BlueprintFocusAcquired()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BlueprintFocusAcquired", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_EULA_ReadEULA_K2Node_ComponentBoundEvent_6_HYDRATextButtonClicked__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BndEvt__UI_BP_EULA_ReadEULA_K2Node_ComponentBoundEvent_6_HYDRATextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_EULA_ReadEULA_K2Node_ComponentBoundEvent_7_HYDRATextButtonHovered__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BndEvt__UI_BP_EULA_ReadEULA_K2Node_ComponentBoundEvent_7_HYDRATextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExternalConfigUpdated(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:ExternalConfigUpdated", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshReadEulaButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:RefreshReadEulaButton", 0)
            UE_CALL_FUNCTION()
        }
        void UserProfileChange(UObject* Caller, FString& String)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:UserProfileChange", 24)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_EULA_doNotSell_K2Node_ComponentBoundEvent_8_HYDRATextButtonClicked__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BndEvt__UI_BP_EULA_doNotSell_K2Node_ComponentBoundEvent_8_HYDRATextButtonClicked__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__UI_BP_EULA_doNotSell_K2Node_ComponentBoundEvent_10_HYDRATextButtonHovered__DelegateSignature(UUI_BP_HYDRATextButton_C* Button)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:BndEvt__UI_BP_EULA_doNotSell_K2Node_ComponentBoundEvent_10_HYDRATextButtonHovered__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Button, UUI_BP_HYDRATextButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshDoNotSellButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:RefreshDoNotSellButton", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_EULA(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:ExecuteUbergraph_UI_BP_EULA", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CurrentEulaAccepted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:CurrentEulaAccepted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void EulaAccepted__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HYDRA/UI_BP_EULA.UI_BP_EULA_C:EulaAccepted__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
