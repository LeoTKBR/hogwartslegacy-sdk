#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/UIAccessibilityAudioCueWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Map.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UUI_BP_DirectionalArrowWidget_C;

    // Super Size: 0x268
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UBP_HUD_Audio_C : public WSDK::UUIAccessibilityAudioCueWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UCanvasPanel* ArrowHolder{}; // 0x270
        UImage* Circle{}; // 0x278
        UCanvasPanel* CuePanel{}; // 0x280
        APawn* Player{}; // 0x288
        TMap<AActor*, UUI_BP_DirectionalArrowWidget_C*> ActorsToVisualize{}; // 0x290

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AudioVisualizer/BP_HUD_Audio.BP_HUD_Audio_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AudioVisualizer/BP_HUD_Audio.BP_HUD_Audio_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void HideHUD(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AudioVisualizer/BP_HUD_Audio.BP_HUD_Audio_C:HideHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowHUD(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AudioVisualizer/BP_HUD_Audio.BP_HUD_Audio_C:ShowHUD", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_HUD_Audio(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/AudioVisualizer/BP_HUD_Audio.BP_HUD_Audio_C:ExecuteUbergraph_BP_HUD_Audio", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
