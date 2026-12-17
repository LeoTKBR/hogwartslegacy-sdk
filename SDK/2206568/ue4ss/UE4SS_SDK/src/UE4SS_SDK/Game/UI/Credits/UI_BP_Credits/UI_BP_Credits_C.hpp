#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/CreditEntry.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixCreditsScreen.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBinkMediaPlayer;
    class UCanvasPanel;
    class UFileMediaSource;
    class UImage;
    class ULegendItem;
    class UPhoenixCreditEntryWidget;
    class UUI_BP_LegendItem_C;
    class UWidgetAnimation;

    // Super Size: 0x3E0
    // Size: 0x440 (unaligned: 0x440, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Credits_C : public WSDK::UPhoenixCreditsScreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3E0
        UWidgetAnimation* HideSkipPromptAnim{}; // 0x3E8
        UWidgetAnimation* ShowSkipPromptAnim{}; // 0x3F0
        UWidgetAnimation* Intro{}; // 0x3F8
        UImage* BackgroundVideo{}; // 0x400
        UUI_BP_LegendItem_C* SkipLegendItem{}; // 0x408
        UCanvasPanel* TopCanvasPanel{}; // 0x410
        bool IsEndGame{}; // 0x418
        bool SkipPromptVisible{}; // 0x419
        uint8 padding_1[0x6]{}; // 0x41A
        FMulticastScriptDelegate CreditsEnded{}; // 0x420
        UBinkMediaPlayer* MediaPlayer{}; // 0x430
        UFileMediaSource* MediaSource{}; // 0x438

        // Functions.
        UPhoenixCreditEntryWidget* CreateCreditEntry(FCreditEntry CreditEntry)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:CreateCreditEntry", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(ECreditEntryType, CreditEntry.EntryType, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, CreditEntry.DurationFactor, 0x0, 0xC)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, CreditEntry.Text, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, CreditEntry.Translated, 0x0, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UPhoenixCreditEntryWidget*, 0x28)
        }
        void StopBackgroundBink()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:StopBackgroundBink", 0)
            UE_CALL_FUNCTION()
        }
        void PlayBackgroundBink()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:PlayBackgroundBink", 0)
            UE_CALL_FUNCTION()
        }
        void OpenBackgroundBink()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:OpenBackgroundBink", 0)
            UE_CALL_FUNCTION()
        }
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void Complete_64AC697A4153810645293EB464E62412()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:Complete_64AC697A4153810645293EB464E62412", 0)
            UE_CALL_FUNCTION()
        }
        void CurtainRaised_831EC33243A07371A780879EE1AAC9C0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:CurtainRaised_831EC33243A07371A780879EE1AAC9C0", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowSkipPrompt()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:ShowSkipPrompt", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void CreditsMovieEnded()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:CreditsMovieEnded", 0)
            UE_CALL_FUNCTION()
        }
        void SkipReleased(ULegendItem* LegendItem, bool HoldWasCompleted)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:SkipReleased", 9)
            UE_COPY_PROPERTY_CUSTOM(LegendItem, ULegendItem*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(HoldWasCompleted, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnMediaOpened(FString& OpenedUrl)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:OnMediaOpened", 16)
            UE_COPY_PROPERTY_CUSTOM(OpenedUrl, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Credits(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:ExecuteUbergraph_UI_BP_Credits", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreditsEnded__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Credits/UI_BP_Credits.UI_BP_Credits_C:CreditsEnded__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
