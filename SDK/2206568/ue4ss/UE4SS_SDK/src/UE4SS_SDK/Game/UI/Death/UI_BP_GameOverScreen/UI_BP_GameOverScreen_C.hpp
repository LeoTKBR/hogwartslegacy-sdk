#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/GameOverScreenBase.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UObject;
    class UPhoenixTextBlock;
    class UUI_BP_FailButton_C;
    class UUI_BP_LegendPopout_C;
    class UUI_BP_Legend_Horizontal_Screen_C;
    class UUI_BP_LoadMenu_C;
    class UUI_BP_ParallaxWidget_C;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x378
    // Size: 0x3F8 (unaligned: 0x3F2, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_GameOverScreen_C : public WSDK::UGameOverScreenBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x378
        UWidgetAnimation* AnimateScreenIn{}; // 0x380
        UUI_BP_FailButton_C* ExitToMainMenu{}; // 0x388
        UUI_BP_Legend_Horizontal_Screen_C* LoadGameLegend{}; // 0x390
        UUI_BP_FailButton_C* LoadSave{}; // 0x398
        UBorder* LoadSaveResultPopup{}; // 0x3A0
        UPhoenixTextBlock* LoadSaveResultStr{}; // 0x3A8
        UUI_BP_ParallaxWidget_C* menuPopup{}; // 0x3B0
        UPhoenixTextBlock* MissionTitle{}; // 0x3B8
        UWidgetSwitcher* OptionsSwitcher{}; // 0x3C0
        UUI_BP_FailButton_C* RestartMission{}; // 0x3C8
        UCanvasPanel* SavedGames{}; // 0x3D0
        UUI_BP_LoadMenu_C* SavedGamesMenu{}; // 0x3D8
        UPhoenixTextBlock* tryAgainTitle{}; // 0x3E0
        UUI_BP_LegendPopout_C* deathToolTip{}; // 0x3E8
        bool IsLoadingSaveGame{}; // 0x3F0
        bool IsInLoadMenu{}; // 0x3F1

        // Functions.
        TArray<FString> GatherMenuReaderStrings(int32 DepthLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:GatherMenuReaderStrings", 24)
            UE_COPY_PROPERTY_CUSTOM(DepthLevel, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x8)
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void Restart()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:Restart", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SavedGamesMenu_K2Node_ComponentBoundEvent_4_OnLoadSave__DelegateSignature(FString& Filename, int32 CharacterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:BndEvt__SavedGamesMenu_K2Node_ComponentBoundEvent_4_OnLoadSave__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(Filename, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void ShowLoadSaveResultPopup(FString& ResultMessage, float Duration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:ShowLoadSaveResultPopup", 20)
            UE_COPY_PROPERTY_CUSTOM(ResultMessage, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Duration, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void BndEvt__LastSave_K2Node_ComponentBoundEvent_2_OnClickEventDispatcher__DelegateSignature(UUI_BP_FailButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:BndEvt__LastSave_K2Node_ComponentBoundEvent_2_OnClickEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_FailButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__LoadSave_K2Node_ComponentBoundEvent_1_OnClickEventDispatcher__DelegateSignature(UUI_BP_FailButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:BndEvt__LoadSave_K2Node_ComponentBoundEvent_1_OnClickEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_FailButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__RestartMission_K2Node_ComponentBoundEvent_0_OnClickEventDispatcher__DelegateSignature(UUI_BP_FailButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:BndEvt__RestartMission_K2Node_ComponentBoundEvent_0_OnClickEventDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_FailButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__RestartMission_K2Node_ComponentBoundEvent_3_OnButtonHoverDispatcher__DelegateSignature(UUI_BP_FailButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:BndEvt__RestartMission_K2Node_ComponentBoundEvent_3_OnButtonHoverDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_FailButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__LoadSave_K2Node_ComponentBoundEvent_5_OnButtonHoverDispatcher__DelegateSignature(UUI_BP_FailButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:BndEvt__LoadSave_K2Node_ComponentBoundEvent_5_OnButtonHoverDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_FailButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__ExitToMainMenu_K2Node_ComponentBoundEvent_6_OnButtonHoverDispatcher__DelegateSignature(UUI_BP_FailButton_C* TextButton)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:BndEvt__ExitToMainMenu_K2Node_ComponentBoundEvent_6_OnButtonHoverDispatcher__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(TextButton, UUI_BP_FailButton_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void OnIntroStarted(int32 IntroType, float IntroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:OnIntroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IntroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(int32 IntroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:OnIntroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(IntroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CannotAbandonQuest()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:CannotAbandonQuest", 0)
            UE_CALL_FUNCTION()
        }
        void SetRestartButtonText(FString& ButtonText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:SetRestartButtonText", 16)
            UE_COPY_PROPERTY_CUSTOM(ButtonText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void LoadSaveGameFailed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:LoadSaveGameFailed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_GameOverScreen(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Death/UI_BP_GameOverScreen.UI_BP_GameOverScreen_C:ExecuteUbergraph_UI_BP_GameOverScreen", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
