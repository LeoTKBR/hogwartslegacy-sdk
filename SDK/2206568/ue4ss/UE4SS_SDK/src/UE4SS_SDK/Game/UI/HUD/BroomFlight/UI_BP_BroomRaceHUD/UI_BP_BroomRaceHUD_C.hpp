#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EInputEvent.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/PhoenixUserWidget.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMGFocus/EUMGInputAction.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AFlyingBroom;
    class ARace;
    class UCanvasPanel;
    class UObject;
    class UOverlay;
    class UPhoenixImage;
    class UPhoenixTextBlock;
    class UPopupScreen;
    class UUI_BP_BroomHUD_C;
    class UUI_BP_LegendItem_C;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x500 (unaligned: 0x500, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_BroomRaceHUD_C : public WSDK::UPhoenixUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* ShowTimeSummary{}; // 0x330
        UWidgetAnimation* ShowTimePenalty{}; // 0x338
        UWidgetAnimation* ShowGatesUI{}; // 0x340
        UWidgetAnimation* EndOfRaceTransition{}; // 0x348
        UWidgetAnimation* BubbleCountdownOn{}; // 0x350
        UWidgetAnimation* BRResultsPopupOff{}; // 0x358
        UWidgetAnimation* BRResultsPopupOn{}; // 0x360
        UWidgetAnimation* BestTimeResultsOff{}; // 0x368
        UWidgetAnimation* BestTimeResultsOn{}; // 0x370
        UPhoenixTextBlock* BestTimeAmount{}; // 0x378
        UPhoenixTextBlock* BestTimeNumber{}; // 0x380
        UPhoenixTextBlock* BestTimeResults{}; // 0x388
        UCanvasPanel* BestTimeResultsPopup{}; // 0x390
        UCanvasPanel* CountDownGroup{}; // 0x398
        UPhoenixTextBlock* CurrentGates{}; // 0x3A0
        UOverlay* EndOfRaceBG{}; // 0x3A8
        UOverlay* EndOfRaceTimePanel{}; // 0x3B0
        UOverlay* ExitLegendPanel{}; // 0x3B8
        UPhoenixTextBlock* PenaltyTimeHeader{}; // 0x3C0
        UPhoenixTextBlock* PenaltyTimeText{}; // 0x3C8
        UPhoenixImage* PhoenixImage_10{}; // 0x3D0
        UPhoenixImage* PhoenixImage_251{}; // 0x3D8
        UPhoenixTextBlock* PlayerTime{}; // 0x3E0
        UPhoenixTextBlock* PlayerTimeResult{}; // 0x3E8
        UPhoenixTextBlock* RawTimeText{}; // 0x3F0
        UCanvasPanel* ResultsPopup{}; // 0x3F8
        UPhoenixTextBlock* TimePenaltyText{}; // 0x400
        UPhoenixTextBlock* TotalGates{}; // 0x408
        UPhoenixTextBlock* TotalTimeText{}; // 0x410
        UUI_BP_BroomHUD_C* UI_BP_BroomHUD{}; // 0x418
        UUI_BP_LegendItem_C* UI_BP_LegendItem{}; // 0x420
        ARace* RaceObj{}; // 0x428
        AFlyingBroom* BroomObj{}; // 0x430
        int32 OutroType{}; // 0x438
        int32 MissedGates{}; // 0x43C
        bool IsRaceComplete{}; // 0x440
        uint8 padding_1[0x7]{}; // 0x441
        FHermesBPDelegateHandle OnCountdownBeginHandle{}; // 0x448
        FHermesBPDelegateHandle CountdownUpdateHandle{}; // 0x458
        FHermesBPDelegateHandle CountdownCompleteHandle{}; // 0x468
        FHermesBPDelegateHandle GateHitHandle{}; // 0x478
        FHermesBPDelegateHandle MissedGateHandle{}; // 0x488
        FHermesBPDelegateHandle RaceFinishedHandle{}; // 0x498
        FHermesBPDelegateHandle BoostHandle{}; // 0x4A8
        FHermesBPDelegateHandle BoostEndHandle{}; // 0x4B8
        FHermesBPDelegateHandle BoostGainStartHandle{}; // 0x4C8
        FHermesBPDelegateHandle BoostGainEndHandle{}; // 0x4D8
        FHermesBPDelegateHandle RaceAbandonedHandle{}; // 0x4E8
        UPopupScreen* YesNoScreen{}; // 0x4F8

        // Functions.
        void ClearHUD()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:ClearHUD", 0)
            UE_CALL_FUNCTION()
        }
        void ClearRaceInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:ClearRaceInfo", 0)
            UE_CALL_FUNCTION()
        }
        void SetRaceInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:SetRaceInfo", 0)
            UE_CALL_FUNCTION()
        }
        bool BlueprintOnUMGInputAction(EUMGInputAction InputAction, TEnumAsByte<EInputEvent> InputEvent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:BlueprintOnUMGInputAction", 3)
            UE_COPY_PROPERTY_CUSTOM(InputAction, EUMGInputAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputEvent, TEnumAsByte<EInputEvent>, 0x1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        void RaceComplete(bool Abandoned)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:RaceComplete", 1)
            UE_COPY_PROPERTY_CUSTOM(Abandoned, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayCountdownAnim(int32 CountdownNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:PlayCountdownAnim", 4)
            UE_COPY_PROPERTY_CUSTOM(CountdownNum, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_BestTimeResultsOn_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:WidgetAnimationEvt_BestTimeResultsOn_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_BRResultsPopupOn_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:WidgetAnimationEvt_BRResultsPopupOn_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void OnOutroStarted(int32 OutroType, float OutroDuration)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:OnOutroStarted", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroDuration, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void OnOutroEnded(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:OnOutroEnded", 4)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_ShowTimeSummary_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:WidgetAnimationEvt_ShowTimeSummary_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void Show()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:Show", 0)
            UE_CALL_FUNCTION()
        }
        void Hide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:Hide", 0)
            UE_CALL_FUNCTION()
        }
        void OnRaceCountdownBegin(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:OnRaceCountdownBegin", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRaceCountdownUpdate(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:OnRaceCountdownUpdate", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRaceCountdownComplete(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:OnRaceCountdownComplete", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnHitGate(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:OnHitGate", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnMissedGatePenalty(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:OnMissedGatePenalty", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRaceFinished(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:OnRaceFinished", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HighBoostGainStart(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:HighBoostGainStart", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HighBoostGainEnd(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:HighBoostGainEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BroomBoost(UObject* Caller, AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:BroomBoost", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void BroomBoostEnd(UObject* Caller, AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:BroomBoostEnd", 16)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRaceAbandoned(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:OnRaceAbandoned", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PopupClosedEvent(UPopupScreen* PopupScreen, int32 CompletionActionIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:PopupClosedEvent", 12)
            UE_COPY_PROPERTY_CUSTOM(PopupScreen, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CompletionActionIndex, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_BroomRaceHUD(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/BroomFlight/UI_BP_BroomRaceHUD.UI_BP_BroomRaceHUD_C:ExecuteUbergraph_UI_BP_BroomRaceHUD", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
