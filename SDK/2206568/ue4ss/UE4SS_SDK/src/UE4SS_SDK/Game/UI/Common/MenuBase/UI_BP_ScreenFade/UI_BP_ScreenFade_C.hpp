#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/ScreenFadeWidget.hpp>

namespace WSDK
{
    class UImage;
    class UWidgetAnimation;

    // Super Size: 0x2F0
    // Size: 0x318 (unaligned: 0x318, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_ScreenFade_C : public WSDK::UScreenFadeWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F0
        UWidgetAnimation* FadeAnim{}; // 0x2F8
        UImage* Image_0{}; // 0x300
        FLinearColor TargetColor{}; // 0x308

        // Functions.
        float UI_GetCurrentFade()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:UI_GetCurrentFade", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void CheckFadeFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:CheckFadeFinished", 0)
            UE_CALL_FUNCTION()
        }
        void FadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:FadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void FadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:FadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void UI_FadeOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:UI_FadeOut", 0)
            UE_CALL_FUNCTION()
        }
        void UI_FadeIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:UI_FadeIn", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FadeAnim_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:WidgetAnimationEvt_FadeAnim_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void UI_SetManualFade(float Opacity)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:UI_SetManualFade", 4)
            UE_COPY_PROPERTY_CUSTOM(Opacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFadeColor(FLinearColor TargetColor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:SetFadeColor", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TargetColor.A, 0x0, 0xC)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_ScreenFade(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Common/MenuBase/UI_BP_ScreenFade.UI_BP_ScreenFade_C:ExecuteUbergraph_UI_BP_ScreenFade", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
