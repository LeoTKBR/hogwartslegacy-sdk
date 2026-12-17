#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <UE4SS_SDK/Script/cfcore/CFCoreError.hpp>
#include <UE4SS_SDK/Script/cfcore/Terms.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UPopupScreen;
    class UUI_BP_GenericPopupScreen_C;

    // Super Size: 0x268
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_CFTos_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UUI_BP_GenericPopupScreen_C* UI_BP_GenericPopupScreen{}; // 0x270
        FMulticastScriptDelegate On_TOS_Yes{}; // 0x278
        FMulticastScriptDelegate On_TOS_No{}; // 0x288
        FMulticastScriptDelegate On_TOS_Privacy{}; // 0x298
        FString TOSUrl{}; // 0x2A8

        // Functions.
        void CFToSPopup(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFTos.UI_BP_CFTos_C:CFToSPopup", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFTos.UI_BP_CFTos_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void GetAuthTermsSuccess(FTerms& Terms)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFTos.UI_BP_CFTos_C:GetAuthTermsSuccess", 208)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Terms, FTerms, 0x0)
        }
        void GetAuthTermsFailed(FCFCoreError& Error)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFTos.UI_BP_CFTos_C:GetAuthTermsFailed", 56)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Error, FCFCoreError, 0x0)
        }
        void ExecuteUbergraph_UI_BP_CFTos(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFTos.UI_BP_CFTos_C:ExecuteUbergraph_UI_BP_CFTos", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void On_TOS_Privacy__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFTos.UI_BP_CFTos_C:On_TOS_Privacy__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void On_TOS_No__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFTos.UI_BP_CFTos_C:On_TOS_No__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void On_TOS_Yes__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/ModSupport/UI/Widgets/UI_BP_CFTos.UI_BP_CFTos_C:On_TOS_Yes__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
