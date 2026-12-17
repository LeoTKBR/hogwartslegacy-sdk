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
    class URetainerBox;
    class UWidgetAnimation;

    // Super Size: 0x370
    // Size: 0x448 (unaligned: 0x446, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BackgroundSmoke_C : public WSDK::UScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x370
        UWidgetAnimation* Fluid_Vortex_switch{}; // 0x378
        UWidgetAnimation* Fadeout_SmokeDesolve_Vortex{}; // 0x380
        UWidgetAnimation* FadeIn_SmokeFluid_Vortex{}; // 0x388
        UWidgetAnimation* FadeIn_SmokeFluid_RB{}; // 0x390
        UPhoenixImage* PhoenixImage_BackSmokePlate{}; // 0x398
        UPhoenixImage* PhoenixImage_BackVortexPool{}; // 0x3A0
        UPhoenixImage* PhoenixImage_StarBrust{}; // 0x3A8
        URetainerBox* RetainerBox_BackSmoke{}; // 0x3B0
        FMulticastScriptDelegate AbortInteraction{}; // 0x3B8
        FMulticastScriptDelegate StartPreview{}; // 0x3C8
        FMulticastScriptDelegate LeavePreview{}; // 0x3D8
        FMulticastScriptDelegate OnItemPurchased{}; // 0x3E8
        FMulticastScriptDelegate OnItemSold{}; // 0x3F8
        FMulticastScriptDelegate OnItemPurchaseFailedNoMoney{}; // 0x408
        FMulticastScriptDelegate OnItemPurchaseFailedNoSpace{}; // 0x418
        float MatRef_BorderGlow{}; // 0x428
        float MatRef_FillGlow{}; // 0x42C
        float MatRef_MoveY{}; // 0x430
        float MatRef_Rotate{}; // 0x434
        float MatRef_MaskLerpAlpha{}; // 0x438
        float MatRef_Move{}; // 0x43C
        float MatRef_Move2{}; // 0x440
        bool HaveStarBrust{}; // 0x444
        TEnumAsByte<UI_BP_BackgroundSmoke_Enum::Type> BackSmokeType{}; // 0x445

        // Functions.
        void SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_3", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_2", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_1", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:SequenceEvent__ENTRYPOINTUI_BP_BackgroundSmoke_0", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void Finished_A0718D5D4425C53BA4252CA49D170DAC()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:Finished_A0718D5D4425C53BA4252CA49D170DAC", 0)
            UE_CALL_FUNCTION()
        }
        void Finished_7E5D6D1D4577374A1CD1A781D1E39F3B()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:Finished_7E5D6D1D4577374A1CD1A781D1E39F3B", 0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:SequenceEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SequenceEvent_SmokeFadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:SequenceEvent_SmokeFadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void IntroAnim_SmokeFluid()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:IntroAnim_SmokeFluid", 0)
            UE_CALL_FUNCTION()
        }
        void OutroAnim_SmokeDesolve()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:OutroAnim_SmokeDesolve", 0)
            UE_CALL_FUNCTION()
        }
        void IntroAnim_SmokeFluidVortex(float PlaybackSpeed, float StartAtTime, float VortexOpacity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:IntroAnim_SmokeFluidVortex", 12)
            UE_COPY_PROPERTY_CUSTOM(PlaybackSpeed, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StartAtTime, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(VortexOpacity, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void OutroAnim_SmokeFluid()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:OutroAnim_SmokeFluid", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchAnim()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:SwitchAnim", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_BackgroundSmoke(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:ExecuteUbergraph_UI_BP_BackgroundSmoke", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnItemPurchaseFailedNoSpace__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:OnItemPurchaseFailedNoSpace__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnItemPurchaseFailedNoMoney__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:OnItemPurchaseFailedNoMoney__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnItemSold__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:OnItemSold__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void OnItemPurchased__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:OnItemPurchased__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void LeavePreview__DelegateSignature(FString& PreviewedGearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:LeavePreview__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(PreviewedGearID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartPreview__DelegateSignature(FString& PreviewedGearID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:StartPreview__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(PreviewedGearID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void AbortInteraction__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/UI_BP_BackgroundSmoke.UI_BP_BackgroundSmoke_C:AbortInteraction__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
