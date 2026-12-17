#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EReticuleState.hpp>
#include <UE4SS_SDK/Script/Phoenix/Reticule.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UGameLogicObject;
    class UImage;
    class UObject;
    class UWidgetAnimation;

    // Super Size: 0x3C8
    // Size: 0x4C0 (unaligned: 0x4C0, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_Reticule_C : public WSDK::UReticule
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3C8
        UWidgetAnimation* FadeAimRing{}; // 0x3D0
        UWidgetAnimation* FadeDotSkin{}; // 0x3D8
        UWidgetAnimation* PulsePrimary{}; // 0x3E0
        UWidgetAnimation* FadeOutFinisher{}; // 0x3E8
        UImage* Aim_Shot{}; // 0x3F0
        UImage* AimModeCircle{}; // 0x3F8
        UImage* BestFinisherTargetImage{}; // 0x400
        UImage* BestFinisherTargetLinearImage{}; // 0x408
        UCanvasPanel* CombatReticule{}; // 0x410
        UCanvasPanel* Dot_CP{}; // 0x418
        UCanvasPanel* DotSkin_CP{}; // 0x420
        UImage* FinisherCircleLinearImage{}; // 0x428
        UImage* FinisherRingLinearImage{}; // 0x430
        UImage* Glitter{}; // 0x438
        UImage* Locking{}; // 0x440
        UCanvasPanel* MouseAutoTargetDot{}; // 0x448
        UImage* sub{}; // 0x450
        UImage* Sub_Locked{}; // 0x458
        UImage* Sub_Weak_Locked{}; // 0x460
        UImage* SubWeak{}; // 0x468
        UCanvasPanel* TargetReticule{}; // 0x470
        UImage* TargetRing{}; // 0x478
        UCanvasPanel* TargetRingCanvas{}; // 0x480
        UImage* CurrentSub{}; // 0x488
        UImage* CurrentFinisherCircleImage{}; // 0x490
        UImage* CurrentFinisherRingImage{}; // 0x498
        UImage* CurrentBestFinisherTargetImage{}; // 0x4A0
        UObject* TestStateMachine{}; // 0x4A8
        FVector2D PrimaryPosition{}; // 0x4B0
        UGameLogicObject* GameLogicObject{}; // 0x4B8

        // Functions.
        void GetGameLogicObject(UGameLogicObject*& GameLogicObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:Get Game Logic Object", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GameLogicObject, UGameLogicObject*, 0x0)
        }
        void SetTargetRingPosition(FVector2D Position)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:SetTargetRingPosition", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void ToIdle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:ToIdle", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyCircularFinisher()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:ApplyCircularFinisher", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyLinerFinisher()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:ApplyLinerFinisher", 0)
            UE_CALL_FUNCTION()
        }
        void SetStateBP(EReticuleState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:SetStateBP", 1)
            UE_COPY_PROPERTY_CUSTOM(State, EReticuleState, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideAll()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HideAll", 0)
            UE_CALL_FUNCTION()
        }
        void ToFinisherInactive()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:ToFinisherInactive", 0)
            UE_CALL_FUNCTION()
        }
        void ToFinisherActive()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:ToFinisherActive", 0)
            UE_CALL_FUNCTION()
        }
        void GetVisibilityState(bool Visible, ESlateVisibility& VisibilityState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:GetVisibilityState", 2)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(VisibilityState, ESlateVisibility, 0x1)
        }
        void GetSubImage(UImage*& SubImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:GetSubImage", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SubImage, UImage*, 0x0)
        }
        void GetWeakSubImage(UImage*& WeakSubImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:GetWeakSubImage", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WeakSubImage, UImage*, 0x0)
        }
        void SetCurrentSub(UImage* NewSub)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:SetCurrentSub", 8)
            UE_COPY_PROPERTY_CUSTOM(NewSub, UImage*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SelectWeakSub(bool UseIt)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:SelectWeakSub", 1)
            UE_COPY_PROPERTY_CUSTOM(UseIt, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowAimShot(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:ShowAimShot", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FireFade()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:FireFade", 0)
            UE_CALL_FUNCTION()
        }
        void Fire()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:Fire", 0)
            UE_CALL_FUNCTION()
        }
        void ToUnlock()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:ToUnlock", 0)
            UE_CALL_FUNCTION()
        }
        void ToLock()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:ToLock", 0)
            UE_CALL_FUNCTION()
        }
        void SetPrimaryPosition(FVector2D Position)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:SetPrimaryPosition", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void ShowPrimary(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:ShowPrimary", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSubPosition(FVector2D Position)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:SetSubPosition", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void ShowSub(bool Visible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:ShowSub", 1)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_ShowDot_K2Node_GameLogicBoolResultEvent_3(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:GameLogicElementEvt_ShowDot_K2Node_GameLogicBoolResultEvent_3", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_ShowRing_K2Node_GameLogicBoolResultEvent_2(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:GameLogicElementEvt_ShowRing_K2Node_GameLogicBoolResultEvent_2", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_HasAutoTarget_K2Node_GameLogicBoolResultEvent_1(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:GameLogicElementEvt_HasAutoTarget_K2Node_GameLogicBoolResultEvent_1", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_HasAimTarget_K2Node_GameLogicBoolResultEvent_0(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:GameLogicElementEvt_HasAimTarget_K2Node_GameLogicBoolResultEvent_0", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleFadeFinisher()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleFadeFinisher", 0)
            UE_CALL_FUNCTION()
        }
        void AnimToIdle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:AnimToIdle", 0)
            UE_CALL_FUNCTION()
        }
        void SetupForCircularFinisher()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:SetupForCircularFinisher", 0)
            UE_CALL_FUNCTION()
        }
        void HandleOverlapping(bool Overlapping)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleOverlapping", 1)
            UE_COPY_PROPERTY_CUSTOM(Overlapping, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UseWeakReticuleBP(bool InUseWeakSub)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:UseWeakReticuleBP", 1)
            UE_COPY_PROPERTY_CUSTOM(InUseWeakSub, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleFire()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleFire", 0)
            UE_CALL_FUNCTION()
        }
        void HandleShow(bool IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleShow", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleShowSub(bool IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleShowSub", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleSetPrimaryPosition(FVector2D Position)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleSetPrimaryPosition", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void HandleSetSubPosition(FVector2D Position)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleSetSubPosition", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void HandleShowTargetReticule(bool IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleShowTargetReticule", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleShowCombatReticule(bool IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleShowCombatReticule", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleSetTargetRingPosition(FVector2D Position)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleSetTargetRingPosition", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Position.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void HandleBestOverlapping(bool Overlapping)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleBestOverlapping", 1)
            UE_COPY_PROPERTY_CUSTOM(Overlapping, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleFinisherActiveChanged(bool FinisherActiveIn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleFinisherActiveChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(FinisherActiveIn, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleShowRing(bool IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleShowRing", 1)
            UE_COPY_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void HandleSetState(EReticuleState State)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:HandleSetState", 1)
            UE_COPY_PROPERTY_CUSTOM(State, EReticuleState, 0x0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetupForLinearFinisher()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:SetupForLinearFinisher", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_Reticule(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/HUD/Reticles/UI_BP_Reticule.UI_BP_Reticule_C:ExecuteUbergraph_UI_BP_Reticule", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
