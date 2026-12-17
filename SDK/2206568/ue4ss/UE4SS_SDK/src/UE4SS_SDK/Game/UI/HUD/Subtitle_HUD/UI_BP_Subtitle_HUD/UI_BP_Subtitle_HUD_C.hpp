#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/Subtitle_HUD.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UObject;
    class URichTextBlock;
    class UUI_BP_Subtitle_C;

    // Super Size: 0x268
    // Size: 0x288 (unaligned: 0x284, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Subtitle_HUD_C : public WSDK::USubtitle_HUD
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x268
        UCanvasPanel* CanvasPanel_0{}; // 0x270
        UUI_BP_Subtitle_C* UI_BP_Subtitle{}; // 0x278
        float DefaultSubtitleHeight{}; // 0x280

        // Functions.
        void GetRichText(URichTextBlock*& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitle_HUD/UI_BP_Subtitle_HUD.UI_BP_Subtitle_HUD_C:GetRichText", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, URichTextBlock*, 0x0)
        }
        void SetRichText(FString& InputString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitle_HUD/UI_BP_Subtitle_HUD.UI_BP_Subtitle_HUD_C:SetRichText", 16)
            UE_COPY_PROPERTY_CUSTOM(InputString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitle_HUD/UI_BP_Subtitle_HUD.UI_BP_Subtitle_HUD_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SubtitlesCleanup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitle_HUD/UI_BP_Subtitle_HUD.UI_BP_Subtitle_HUD_C:SubtitlesCleanup", 0)
            UE_CALL_FUNCTION()
        }
        void AdjustHeight(float PixelsUP)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitle_HUD/UI_BP_Subtitle_HUD.UI_BP_Subtitle_HUD_C:AdjustHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(PixelsUP, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetHeight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitle_HUD/UI_BP_Subtitle_HUD.UI_BP_Subtitle_HUD_C:ResetHeight", 0)
            UE_CALL_FUNCTION()
        }
        void SubtitleHUD_Show(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitle_HUD/UI_BP_Subtitle_HUD.UI_BP_Subtitle_HUD_C:SubtitleHUD_Show", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SubtitleHUD_Hide(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitle_HUD/UI_BP_Subtitle_HUD.UI_BP_Subtitle_HUD_C:SubtitleHUD_Hide", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitle_HUD/UI_BP_Subtitle_HUD.UI_BP_Subtitle_HUD_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Subtitle_HUD(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitle_HUD/UI_BP_Subtitle_HUD.UI_BP_Subtitle_HUD_C:ExecuteUbergraph_UI_BP_Subtitle_HUD", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
