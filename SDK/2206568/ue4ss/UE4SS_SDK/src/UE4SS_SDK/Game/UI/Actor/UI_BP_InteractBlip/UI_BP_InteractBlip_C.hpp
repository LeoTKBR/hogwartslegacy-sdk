#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Hermes/HermesBPDelegateHandle.hpp>
#include <UE4SS_SDK/Script/Phoenix/HUDElementGroup.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateColor.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Player;
    class UBP_EnemyAI_C;
    class UCallOutComponent;
    class UCanvasPanel;
    class UCognitionStimuliSourceComponent;
    class UImage;
    class UObject;
    class UObjectStateInfo;
    class UPhoenixRichTextBlock;
    class UPhoenixTextBlock;
    class UScaleBox;
    class UTexture2D;
    class UWidget;
    class UWidgetAnimation;

    // Super Size: 0x2E8
    // Size: 0x3F8 (unaligned: 0x3F1, alignment: 0x8)
    class RC_UE4SS_SDK_API UUI_BP_InteractBlip_C : public WSDK::UHUDElementGroup
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2E8
        UWidgetAnimation* FadeintoInteract{}; // 0x2F0
        UPhoenixRichTextBlock* ActionText{}; // 0x2F8
        UCanvasPanel* Blip{}; // 0x300
        UPhoenixRichTextBlock* ButtonCallout{}; // 0x308
        UCanvasPanel* ButtonPrompt{}; // 0x310
        UPhoenixTextBlock* descriptionText{}; // 0x318
        UImage* LockBG{}; // 0x320
        UCanvasPanel* Meter{}; // 0x328
        UImage* meterBar{}; // 0x330
        UImage* MissionImage{}; // 0x338
        UCanvasPanel* NoMeterButton{}; // 0x340
        UScaleBox* seperator{}; // 0x348
        UCanvasPanel* SquareMeter{}; // 0x350
        UImage* squareMeterBar_1{}; // 0x358
        UImage* TargetBlip{}; // 0x360
        UImage* TrackBorder{}; // 0x368
        AActor* ParentActor{}; // 0x370
        UBP_EnemyAI_C* EnemyAIComponent{}; // 0x378
        UObjectStateInfo* ObjectStateInfo{}; // 0x380
        bool Finisher{}; // 0x388
        uint8 padding_1[0x7]{}; // 0x389
        UCallOutComponent* CallOutComponent{}; // 0x390
        ABiped_Player* PlayerPawn{}; // 0x398
        bool InteractHeld{}; // 0x3A0
        uint8 padding_2[0x3]{}; // 0x3A1
        float ChargeTime{}; // 0x3A4
        float HeldTime{}; // 0x3A8
        float FadeSpeed{}; // 0x3AC
        FHermesBPDelegateHandle InteractButtonPressedHandle{}; // 0x3B0
        FHermesBPDelegateHandle InteractCancelledHandle{}; // 0x3C0
        FHermesBPDelegateHandle RefreshCalloutsHandle{}; // 0x3D0
        FHermesBPDelegateHandle ShowButtonsFlagChangedHandle{}; // 0x3E0
        bool CachedButtonInfoResult{}; // 0x3F0

        // Functions.
        UWidget* GetOffscreenIndicator()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:GetOffscreenIndicator", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWidget*, 0x0)
        }
        float GetOutroDuration(int32 OutroType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:GetOutroDuration", 8)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        void DefferedShowButtonInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:DefferedShowButtonInfo", 0)
            UE_CALL_FUNCTION()
        }
        void SetTrackBorderIcon(UTexture2D* LoadedTex, UObject* CallbackObj)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:SetTrackBorderIcon", 16)
            UE_COPY_PROPERTY_CUSTOM(LoadedTex, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallbackObj, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void MeterVisibility(UCognitionStimuliSourceComponent* CogStimSource)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:MeterVisibility", 8)
            UE_COPY_PROPERTY_CUSTOM(CogStimSource, UCognitionStimuliSourceComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowingKeyboard(bool& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:ShowingKeyboard", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x0)
        }
        void ShowButtonInfo(bool Condition)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:ShowButtonInfo", 1)
            UE_COPY_PROPERTY_CUSTOM(Condition, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        FSlateColor GetTextColor(UCognitionStimuliSourceComponent* CognitionStimuliSourceComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:GetTextColor", 48)
            UE_COPY_PROPERTY_CUSTOM(CognitionStimuliSourceComponent, UCognitionStimuliSourceComponent*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSlateColor, 0x8)
        }
        void MissionIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:MissionIcon", 0)
            UE_CALL_FUNCTION()
        }
        void ResetMeterBar()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:ResetMeterBar", 0)
            UE_CALL_FUNCTION()
        }
        void ActionSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:ActionSetup", 0)
            UE_CALL_FUNCTION()
        }
        void GameLogicElementEvt_InteractButtonWatcher_Prompt_K2Node_GameLogicBoolResultEvent_0(bool CachedResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:GameLogicElementEvt_InteractButtonWatcher_Prompt_K2Node_GameLogicBoolResultEvent_0", 1)
            UE_COPY_PROPERTY_CUSTOM(CachedResult, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCallOutUI(FName CharacterID, float BarPercent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:UpdateCallOutUI", 12)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(BarPercent, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void SetupWidget(AActor* Parent, UCallOutComponent* CallOutComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:SetupWidget", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CallOutComponent, UCallOutComponent*, 0x8)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Destruct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:Destruct", 0)
            UE_CALL_FUNCTION()
        }
        void ShowWidget(bool Revealio)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:ShowWidget", 1)
            UE_COPY_PROPERTY_CUSTOM(Revealio, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void InteractionButtonPressed(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:InteractionButtonPressed", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InteractionCancelled(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:InteractionCancelled", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsOffscreenCallout(bool IsOffscreen)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:SetIsOffscreenCallout", 1)
            UE_COPY_PROPERTY_CUSTOM(IsOffscreen, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetHasOffscreenProxyActive(bool HasOffscreenProxy)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:SetHasOffscreenProxyActive", 1)
            UE_COPY_PROPERTY_CUSTOM(HasOffscreenProxy, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AwareStateInfoChanged(bool bFromUpdate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:AwareStateInfoChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bFromUpdate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void AttackThreatDataChange(bool Revealio)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:AttackThreatDataChange", 1)
            UE_COPY_PROPERTY_CUSTOM(Revealio, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void RefreshButtonCallouts(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:RefreshButtonCallouts", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BeaconChanged()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:BeaconChanged", 0)
            UE_CALL_FUNCTION()
        }
        void ShowButtonGraphicsFlagChanged(UObject* Caller, int32 int)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:ShowButtonGraphicsFlagChanged", 12)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(int, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_UI_BP_InteractBlip(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/UI/Actor/UI_BP_InteractBlip.UI_BP_InteractBlip_C:ExecuteUbergraph_UI_BP_InteractBlip", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
