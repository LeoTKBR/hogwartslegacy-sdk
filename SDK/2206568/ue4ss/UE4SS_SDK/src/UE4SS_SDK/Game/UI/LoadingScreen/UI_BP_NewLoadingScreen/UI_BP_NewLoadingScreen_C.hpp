#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Phoenix/Loadingcreen.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/KeyEvent.hpp>
#include <UE4SS_SDK/Script/UMG/EventReply.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <UE4SS_SDK/Script/UtilitiesRuntime/CurtainStageOptions.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UOverlay;
    class UPhoenixRichTextBlock;
    class USizeBox;
    class UTextBlock;
    class UUI_BP_AutoSave_C;
    class UUI_BP_LoadingBackgroundFX_C;
    class UVerticalBox;
    class UWidgetAnimation;

    // Super Size: 0x380
    // Size: 0x428 (unaligned: 0x423, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_NewLoadingScreen_C : public WSDK::ULoadingcreen
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x380
        UWidgetAnimation* FadeInTips{}; // 0x388
        UWidgetAnimation* FadeInImage{}; // 0x390
        UWidgetAnimation* FadeInSpinner{}; // 0x398
        UWidgetAnimation* Intro{}; // 0x3A0
        UWidgetAnimation* NextTip{}; // 0x3A8
        UWidgetAnimation* FadeOut{}; // 0x3B0
        UUI_BP_AutoSave_C* AutoSaveIcon{}; // 0x3B8
        UCanvasPanel* Canvas{}; // 0x3C0
        USizeBox* imageSizeBox{}; // 0x3C8
        UTextBlock* LienHolders{}; // 0x3D0
        UVerticalBox* LienholdersBox{}; // 0x3D8
        UOverlay* TipsContent{}; // 0x3E0
        UBorder* TipsWidget{}; // 0x3E8
        UPhoenixRichTextBlock* TipText{}; // 0x3F0
        UUI_BP_LoadingBackgroundFX_C* UI_BP_LoadingBackgroundFX{}; // 0x3F8
        TArray<FKey> PrevHintKeys{}; // 0x400
        TArray<FKey> NextHintKeys{}; // 0x410
        bool LastSpinnerValue{}; // 0x420
        bool LastStaticImageValue{}; // 0x421
        bool LastTipsValue{}; // 0x422

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        void UpdateTipsState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:UpdateTipsState", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateStaticImageState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:UpdateStaticImageState", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateSpinnerState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:UpdateSpinnerState", 0)
            UE_CALL_FUNCTION()
        }
        void AdjustForViewportWidth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:AdjustForViewportWidth", 0)
            UE_CALL_FUNCTION()
        }
        void InitKeyDownArrays()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:InitKeyDownArrays", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        FEventReply OnKeyDown(FGeometry MyGeometry, FKeyEvent InKeyEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:OnKeyDown", 296)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FEventReply, 0x70)
        }
        void UpdateLienholdersWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:UpdateLienholdersWidget", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainRaised()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:OnCurtainRaised", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainStageOptionsChanged(FCurtainStageOptions CurtainStageOptions)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:OnCurtainStageOptionsChanged", 4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, CurtainStageOptions.Spinner, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, CurtainStageOptions.LoadingText, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, CurtainStageOptions.StaticImage, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, CurtainStageOptions.Tips, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, CurtainStageOptions.ProgressBar, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnDisplayNextTip(FString& TipKey)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:OnDisplayNextTip", 16)
            UE_COPY_PROPERTY_CUSTOM(TipKey, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCurtainLienholdersChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:OnCurtainLienholdersChanged", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_NewLoadingScreen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/LoadingScreen/UI_BP_NewLoadingScreen.UI_BP_NewLoadingScreen_C:ExecuteUbergraph_UI_BP_NewLoadingScreen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
