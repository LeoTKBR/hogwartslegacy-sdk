#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Phoenix/EEnemy_AttackThreatState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ENPC_TargetAwareState.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Player;
    class UBP_EnemyAI_C;
    class UCallOutComponent;
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UObjectStateInfo;
    class UOverlay;
    class UWidget;
    class UWidgetAnimation;
    class UWidgetSwitcher;

    // Super Size: 0x2E8
    // Size: 0x3E0 (unaligned: 0x3DB, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_TargetBlip_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* FadeFinisherOut{}; // 0x2F0
        UWidgetAnimation* FadeFinisherIn{}; // 0x2F8
        UWidgetAnimation* ShowFinisher{}; // 0x300
        UWidgetAnimation* ShowAlertMeter{}; // 0x308
        UWidgetAnimation* ShowDiscoveredIcon{}; // 0x310
        UImage* AlertBG{}; // 0x318
        UImage* Burst{}; // 0x320
        UImage* DiscoveredIcon{}; // 0x328
        UImage* FadeDiamond{}; // 0x330
        UCanvasPanel* FinisherOverlay{}; // 0x338
        UOverlay* Left_FinisherBumper{}; // 0x340
        UWidgetSwitcher* LeftSideSwitcher{}; // 0x348
        UImage* NPC_Alert{}; // 0x350
        UImage* NPC_Alert_Fill{}; // 0x358
        UCanvasPanel* NPC_AlertMeterGroup{}; // 0x360
        UCanvasPanel* NPC_DiscoveredIconGroup{}; // 0x368
        UOverlay* Overlay_KBM{}; // 0x370
        UCanvasPanel* ResizeCanvas{}; // 0x378
        UOverlay* Right_FinisherBumper{}; // 0x380
        UWidgetSwitcher* RightSideSwitcher{}; // 0x388
        UImage* TargetBlip{}; // 0x390
        UOverlay* UsingKBM_Overlay{}; // 0x398
        AActor* ParentActor{}; // 0x3A0
        UBP_EnemyAI_C* EnemyAIComponent{}; // 0x3A8
        ENPC_TargetAwareState AwareState{}; // 0x3B0
        uint8 padding_1[0x7]{}; // 0x3B1
        UObjectStateInfo* ObjectStateInfo{}; // 0x3B8
        UCallOutComponent* CallOutComponent{}; // 0x3C0
        bool WidgetSetupComplete{}; // 0x3C8
        bool IsOffscreenWidget{}; // 0x3C9
        bool FinisherState{}; // 0x3CA
        uint8 padding_2[0x5]{}; // 0x3CB
        ABiped_Player* Biped_Player{}; // 0x3D0
        bool HasOffscreenProxy{}; // 0x3D8
        bool IsLastTarget{}; // 0x3D9
        bool IsAnimating{}; // 0x3DA

        // Functions.
        UWidget* GetOffscreenIndicator()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:GetOffscreenIndicator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        float GetOutroDuration(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:GetOutroDuration", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        void SequenceEvent__ENTRYPOINTUI_BP_TargetBlip_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:SequenceEvent__ENTRYPOINTUI_BP_TargetBlip_0", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateFinisherCallout(bool VisibilityCheck)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:UpdateFinisherCallout", 1)
            UE_COPY_PROPERTY_CUSTOM(VisibilityCheck, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateFinisherText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:UpdateFinisherText", 0)
            UE_CALL_FUNCTION()
        }
        void SetupBipedPlayer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:SetupBipedPlayer", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCharacterBlip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:SetupCharacterBlip", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCreatureBlip()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:SetupCreatureBlip", 0)
            UE_CALL_FUNCTION()
        }
        void AlertAnimationFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:AlertAnimationFinished", 0)
            UE_CALL_FUNCTION()
        }
        void Callout_TargetSighted(UObject* Object)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:Callout_TargetSighted", 8)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Callout_TargetLost(UObject* Object)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:Callout_TargetLost", 8)
            UE_COPY_PROPERTY_CUSTOM(Object, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMeterVisibility(bool Visible, bool FromUpdate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:SetMeterVisibility", 2)
            UE_COPY_PROPERTY_CUSTOM(Visible, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FromUpdate, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void AwareStateChangeHandler(ENPC_TargetAwareState AwareType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:AwareStateChangeHandler", 1)
            UE_COPY_PROPERTY_CUSTOM(AwareType, ENPC_TargetAwareState, 0x0)
            UE_CALL_FUNCTION()
        }
        void AttackStateUpdate(bool Unblockable, bool Revealio, EEnemy_AttackThreatState AttackThreatState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:AttackStateUpdate", 3)
            UE_COPY_PROPERTY_CUSTOM(Unblockable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Revealio, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(AttackThreatState, EEnemy_AttackThreatState, 0x2)
            UE_CALL_FUNCTION()
        }
        void InitiateAlert()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:InitiateAlert", 0)
            UE_CALL_FUNCTION()
        }
        void AlertUpdate(FLinearColor TintColorSpecifiedColor, ESlateVisibility Visibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:AlertUpdate", 17)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TintColorSpecifiedColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TintColorSpecifiedColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TintColorSpecifiedColor.b, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, TintColorSpecifiedColor.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Visibility, ESlateVisibility, 0x10)
            UE_CALL_FUNCTION()
        }
        void SenseFloatUpdate(float Sense)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:SenseFloatUpdate", 4)
            UE_COPY_PROPERTY_CUSTOM(Sense, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void AwareStateChange(ENPC_TargetAwareState AlertType, bool FromUpdate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:AwareStateChange", 2)
            UE_COPY_PROPERTY_CUSTOM(AlertType, ENPC_TargetAwareState, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FromUpdate, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_CriticalHealthFinisherTargeting_K2Node_GameLogicBoolResultEvent_0(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:GameLogicElementEvt_CriticalHealthFinisherTargeting_K2Node_GameLogicBoolResultEvent_0", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AttackThreatDataChange(bool Revealio)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:AttackThreatDataChange", 1)
            UE_COPY_PROPERTY_CUSTOM(Revealio, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetIsOffscreenCallout(bool IsOffscreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:SetIsOffscreenCallout", 1)
            UE_COPY_PROPERTY_CUSTOM(IsOffscreen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AwareStateInfoChanged(bool bFromUpdate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:AwareStateInfoChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bFromUpdate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateFinisherState(bool NewState)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:UpdateFinisherState", 1)
            UE_COPY_PROPERTY_CUSTOM(NewState, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowWidget(bool Revealio)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:ShowWidget", 1)
            UE_COPY_PROPERTY_CUSTOM(Revealio, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHasOffscreenProxyActive(bool HasOffscreenProxy)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:SetHasOffscreenProxyActive", 1)
            UE_COPY_PROPERTY_CUSTOM(HasOffscreenProxy, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowButtonGraphicsFlagChanged(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:ShowButtonGraphicsFlagChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetupWidget(AActor* Parent, UCallOutComponent* CallOutComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:SetupWidget", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallOutComponent, UCallOutComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void RetargetSameEnemy()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:RetargetSameEnemy", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCallOutUI(FName CharacterID, float BarPercent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:UpdateCallOutUI", 12)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BarPercent, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_TargetBlip(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_TargetBlip.UI_BP_TargetBlip_C:ExecuteUbergraph_UI_BP_TargetBlip", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
