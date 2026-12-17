#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/UI/Common/UI_BP_BackgroundSmoke_Enum/UI_BP_BackgroundSmoke_Enum.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Screen.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UPhoenixImage;

    // Super Size: 0x370
    // Size: 0x420 (unaligned: 0x420, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_LoadingBackgroundFX_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UPhoenixImage* PhoenixImage_BackSmokePlate{}; // 0x378
        UPhoenixImage* PhoenixImage_FrontGlow{}; // 0x380
        FMulticastScriptDelegate AbortInteraction{}; // 0x388
        FMulticastScriptDelegate StartPreview{}; // 0x398
        FMulticastScriptDelegate LeavePreview{}; // 0x3A8
        FMulticastScriptDelegate OnItemPurchased{}; // 0x3B8
        FMulticastScriptDelegate OnItemSold{}; // 0x3C8
        FMulticastScriptDelegate OnItemPurchaseFailedNoMoney{}; // 0x3D8
        FMulticastScriptDelegate OnItemPurchaseFailedNoSpace{}; // 0x3E8
        float MatRef_BorderGlow{}; // 0x3F8
        float MatRef_FillGlow{}; // 0x3FC
        float MatRef_MoveY{}; // 0x400
        float MatRef_Rotate{}; // 0x404
        float MatRef_MaskLerpAlpha{}; // 0x408
        float MatRef_Move{}; // 0x40C
        float MatRef_Move2{}; // 0x410
        TEnumAsByte<UI_BP_BackgroundSmoke_Enum::Type> BackSmokeType{}; // 0x414
        uint8 padding_1[0x3]{}; // 0x415
        float MaterialOpacity{}; // 0x418
        float GlowOpacity{}; // 0x41C

        // Functions.
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:SequenceEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_LoadingBackgroundFX(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:ExecuteUbergraph_UI_BP_LoadingBackgroundFX", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnItemPurchaseFailedNoSpace__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:OnItemPurchaseFailedNoSpace__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnItemPurchaseFailedNoMoney__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:OnItemPurchaseFailedNoMoney__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnItemSold__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:OnItemSold__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnItemPurchased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:OnItemPurchased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void LeavePreview__DelegateSignature(FString& PreviewedGearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:LeavePreview__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(PreviewedGearID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartPreview__DelegateSignature(FString& PreviewedGearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:StartPreview__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(PreviewedGearID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void AbortInteraction__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_LoadingBackgroundFX.UI_BP_LoadingBackgroundFX_C:AbortInteraction__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
