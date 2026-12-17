#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Ambulatory/ETargetSpeedMode.hpp>
#include <UE4SS_SDK/Script/GameplayTags/GameplayTagContainer.hpp>
#include <UE4SS_SDK/Script/Phoenix/ECaptureState.hpp>
#include <UE4SS_SDK/Script/Phoenix/InventoryItemTool.hpp>
#include <Unreal/Core/Containers/Set.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABiped_Player;
    class UAkAudioEvent;
    class UCapturingWidget;
    class USkinnedMeshComponent;

    // Super Size: 0x430
    // Size: 0x700 (unaligned: 0x700, alignment: 0x8)
    class RC_UE4SS_SDK_API ACaptureDeviceItemTool : public WSDK::AInventoryItemTool
    {
    public:
        // Properties.
        TSubclassOf<UCapturingWidget> WidgetClass{}; // 0x430
        float PerceptionNoiseEventLoudness{}; // 0x438
        float PerceptionNoiseEventMaxRange{}; // 0x43C
        bool TriggersSight{}; // 0x440
        bool TriggersHearing{}; // 0x441
        TEnumAsByte<ETargetSpeedMode::Type> UsingToolSpeedMode{}; // 0x442
        uint8 padding_1[0x1]{}; // 0x443
        float GracePeriodTime{}; // 0x444
        UAkAudioEvent* BeastCapture_MusicStartEvent{}; // 0x448
        UAkAudioEvent* BeastCapture_MusicStopEvent{}; // 0x450
        UAkAudioEvent* BeastCapture_SuccessStingerEvent{}; // 0x458
        FGameplayTagContainer ReactionTagContainer{}; // 0x460
        uint8 padding_2[0x8]{}; // 0x480
        ECaptureState CurrentCaptureState{}; // 0x488
        uint8 padding_3[0x7]{}; // 0x489
        ABiped_Player* BipedPlayer{}; // 0x490
        uint8 padding_4[0x4]{}; // 0x498
        float CurrentDistance{}; // 0x49C
        uint8 padding_5[0x8]{}; // 0x4A0
        UCapturingWidget* CaptureWidget{}; // 0x4A8
        bool bEnableIntermediateGates{}; // 0x4B0
        uint8 padding_6[0x27]{}; // 0x4B1
        TSet<FName> LargeTargetTypeNames{}; // 0x4D8
        uint8 padding_7[0x1C8]{}; // 0x528
        FName OutOfRangeTutorialStat{}; // 0x6F0
        FName OutOfRangeTutorial{}; // 0x6F8

        // Functions.
        void PlayCaptureStinger()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:PlayCaptureStinger", 0)
            UE_CALL_FUNCTION()
        }
        void OnConfirmCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:OnConfirmCapture", 0)
            UE_CALL_FUNCTION()
        }
        void OnCompletedGate(bool bIsFinalGate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:OnCompletedGate", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsFinalGate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnCaptureStateChanged(ECaptureState PreviousState, ECaptureState NewState)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:OnCaptureStateChanged", 2)
            UE_COPY_PROPERTY_CUSTOM(PreviousState, ECaptureState, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NewState, ECaptureState, 0x1)
            UE_CALL_FUNCTION()
        }
        void OnCancelCapture()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:OnCancelCapture", 0)
            UE_CALL_FUNCTION()
        }
        bool IsTargetConsideredLarge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:IsTargetConsideredLarge", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void InvalidateCachedMeshBounds(USkinnedMeshComponent* InMeshComponent)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:InvalidateCachedMeshBounds", 8)
            UE_COPY_PROPERTY_CUSTOM(InMeshComponent, USkinnedMeshComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
        int32 GetTotalNumGates()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:GetTotalNumGates", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        AActor* GetTargetActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:GetTargetActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        float GetProgressTowardNextGate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:GetProgressTowardNextGate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetNumGatesPassed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:GetNumGatesPassed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetMaxCapturingDistance()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:GetMaxCapturingDistance", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetIsGateActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:GetIsGateActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        float GetCapturingProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:GetCapturingProgress", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void FinishSucceeding()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:FinishSucceeding", 0)
            UE_CALL_FUNCTION()
        }
        void FinishCancelling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:FinishCancelling", 0)
            UE_CALL_FUNCTION()
        }
        void BeginCapturing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.CaptureDeviceItemTool:BeginCapturing", 0)
            UE_CALL_FUNCTION()
        }
    };


}
