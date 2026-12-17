#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AccessibilitySettings/EAudioVisualizerType.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UUI_BP_ArrowWidget_C;

    // Super Size: 0x268
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_DirectionalArrowWidget_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UCanvasPanel* RotationPanel{}; // 0x268
        UUI_BP_ArrowWidget_C* UI_BP_ArrowWidget{}; // 0x270

        // Functions.
        void Remove()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AudioVisualizer/UI_BP_DirectionalArrowWidget.UI_BP_DirectionalArrowWidget_C:Remove", 0)
            UE_CALL_FUNCTION()
        }
        void SetType(EAudioVisualizerType InType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AudioVisualizer/UI_BP_DirectionalArrowWidget.UI_BP_DirectionalArrowWidget_C:SetType", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, EAudioVisualizerType, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRotation(float Rotation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AudioVisualizer/UI_BP_DirectionalArrowWidget.UI_BP_DirectionalArrowWidget_C:SetRotation", 4)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
