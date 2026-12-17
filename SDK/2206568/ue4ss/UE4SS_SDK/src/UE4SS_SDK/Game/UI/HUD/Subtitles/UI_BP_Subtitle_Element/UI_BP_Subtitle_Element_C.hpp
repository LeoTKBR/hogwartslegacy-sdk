#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/SubtitleElement.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UObject;
    class UPhoenixRichTextBlock;
    class URichTextBlock;
    class UUI_BP_Subtitle_C;

    // Super Size: 0x2C8
    // Size: 0x2F8 (unaligned: 0x2F1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Subtitle_Element_C : public WSDK::USubtitleElement
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2C8
        UBorder* Shadow{}; // 0x2D0
        UPhoenixRichTextBlock* Text_Element{}; // 0x2D8
        UUI_BP_Subtitle_C* Parent{}; // 0x2E0
        FTimerHandle Timer{}; // 0x2E8
        bool bAudioDurationOverriden{}; // 0x2F0

        // Functions.
        void GetRichText(URichTextBlock*& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:GetRichText", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, URichTextBlock*, 0x0)
        }
        void UI_Subtitles_Cleanup(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:UI_Subtitles_Cleanup", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PauseSubtitles(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:PauseSubtitles", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResumeSubtitles(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:ResumeSubtitles", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void SubtitlesCleanup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:SubtitlesCleanup", 0)
            UE_CALL_FUNCTION()
        }
        void SetTimer(FTimerHandle Timer)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:SetTimer", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint64, Timer.Handle, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRichText(FString& InputString)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:SetRichText", 16)
            UE_COPY_PROPERTY_CUSTOM(InputString, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void AdjustHeight(float PixelsUP)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:AdjustHeight", 4)
            UE_COPY_PROPERTY_CUSTOM(PixelsUP, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetHeight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:ResetHeight", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Subtitle_Element(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Subtitles/UI_BP_Subtitle_Element.UI_BP_Subtitle_Element_C:ExecuteUbergraph_UI_BP_Subtitle_Element", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
