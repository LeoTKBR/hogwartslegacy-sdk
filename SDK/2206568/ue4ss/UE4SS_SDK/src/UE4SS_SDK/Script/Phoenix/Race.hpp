#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/EditorCustomizationHelper/DbSingleColumnInfo.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/DialogueConversationReference.hpp>
#include <UE4SS_SDK/Script/Phoenix/ERaceType.hpp>
#include <UE4SS_SDK/Script/Phoenix/RaceGate.hpp>
#include <UE4SS_SDK/Script/Phoenix/RaceGhostOrb.hpp>
#include <UE4SS_SDK/Script/Phoenix/RacerTime.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FWeakObjectPtr.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AFlyingBroom;
    class ARaceGate;
    class ARaceGhostOrb;
    class UInventoryItemToolRecord;
    class UModDialogueData;
    class UObject;
    class UPopupScreen;
    class USceneComponent;
    class USplineComponent;
    class UWorld;

    // Super Size: 0x248
    // Size: 0x628 (unaligned: 0x628, alignment: 0x8)
    class RC_UE4SS_SDK_API ARace : public WSDK::AActor
    {
    public:
        // Properties.
        USplineComponent* SplineComponent{}; // 0x248
        USceneComponent* TrackGatesParent{}; // 0x250
        USceneComponent* EndGateParent{}; // 0x258
        TArray<ARaceGate*> SpawnedGates{}; // 0x260
        TSoftClassPtr<ARaceGate> RaceRingClass{}; // 0x270
        TSoftClassPtr<ARaceGate> EndGateClass{}; // 0x298
        TSoftClassPtr<ARaceGhostOrb> GhostOrbClass{}; // 0x2C0
        TSoftObjectPtr<ARaceGhostOrb> SpawnedGhostOrb{}; // 0x2E8
        TWeakObjectPtr<AFlyingBroom> PlayerBroom{}; // 0x310
        uint8 padding_1[0x28]{}; // 0x318
        int32 CountdownTime{}; // 0x340
        uint8 padding_2[0x4]{}; // 0x344
        int32 TimePenaltySeconds{}; // 0x348
        uint8 padding_3[0x3C]{}; // 0x34C
        bool bKeepPlayerCloseToSpline{}; // 0x388
        uint8 padding_4[0x3]{}; // 0x389
        int32 MaxDistanceFromSpline{}; // 0x38C
        int32 MaxDistancePastRing{}; // 0x390
        uint8 padding_5[0x1C]{}; // 0x394
        ERaceType RaceType{}; // 0x3B0
        uint8 padding_6[0x2F]{}; // 0x3B1
        FDbSingleColumnInfo RaceId{}; // 0x3E0
        FDbSingleColumnInfo FastTravelLocation{}; // 0x468
        TSoftObjectPtr<UWorld> LevelToLoad{}; // 0x4F0
        TArray<FDialogueConversationReference> GateSuccessDialogueEvents{}; // 0x518
        TArray<UModDialogueData*> GateSuccessDialogueMods{}; // 0x528
        float GateSuccessDialoguePercentageChance{}; // 0x538
        float GateSuccessDialogueCooldown{}; // 0x53C
        uint8 padding_7[0x10]{}; // 0x540
        TArray<FDialogueConversationReference> GateMissDialogueEvents{}; // 0x550
        TArray<UModDialogueData*> GateMissDialogueMods{}; // 0x560
        float GateMissDialoguePercentageChance{}; // 0x570
        float GateMissDialogueCooldown{}; // 0x574
        uint8 padding_8[0x10]{}; // 0x578
        TArray<FDialogueConversationReference> TurboBubbleDialogueEvents{}; // 0x588
        TArray<UModDialogueData*> TurboBubbleDialogueMods{}; // 0x598
        float TurboBubbleDialoguePercentageChance{}; // 0x5A8
        float TurboBubbleDialogueCooldown{}; // 0x5AC
        uint8 padding_9[0x18]{}; // 0x5B0
        TArray<FDialogueConversationReference> WinRaceDialogueEvents{}; // 0x5C8
        TArray<UModDialogueData*> WinRaceDialogueMods{}; // 0x5D8
        TArray<FDialogueConversationReference> LoseRaceDialogueEvents{}; // 0x5E8
        TArray<UModDialogueData*> LoseRaceDialogueMods{}; // 0x5F8
        FName RaceBeatImeldaLockID{}; // 0x608
        FName RaceAttemptedLockID{}; // 0x610
        FName AttemptsStatName{}; // 0x618
        int32 StoryModeRaceAttempts{}; // 0x620
        uint8 padding_10[0x4]{}; // 0x624

        // Functions.
        void RaceHudDismissed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:RaceHudDismissed", 0)
            UE_CALL_FUNCTION()
        }
        void OnStoryModeSkipScreenDismissed(UPopupScreen* Popup, int32 ConfirmationResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:OnStoryModeSkipScreenDismissed", 12)
            UE_COPY_PROPERTY_CUSTOM(Popup, UPopupScreen*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ConfirmationResult, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnRaceStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:OnRaceStart", 0)
            UE_CALL_FUNCTION()
        }
        void OnRaceFinish()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:OnRaceFinish", 0)
            UE_CALL_FUNCTION()
        }
        void OnRaceAbandoned()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:OnRaceAbandoned", 0)
            UE_CALL_FUNCTION()
        }
        void OnEndOfRaceFTComplete()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:OnEndOfRaceFTComplete", 0)
            UE_CALL_FUNCTION()
        }
        void OnCollectTurboBubble(UObject* i_caller)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:OnCollectTurboBubble", 8)
            UE_COPY_PROPERTY_CUSTOM(i_caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ItemToolLoadedCallback(UInventoryItemToolRecord* ToolRecord)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:ItemToolLoadedCallback", 8)
            UE_COPY_PROPERTY_CUSTOM(ToolRecord, UInventoryItemToolRecord*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsRaceMissionActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:IsRaceMissionActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsNewBestTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:IsNewBestTime", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetTotalRaceTime(TArray<float>& Times)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:GetTotalRaceTime", 20)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__Race")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Times, TArray<float>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        float GetTotalPenaltyTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:GetTotalPenaltyTime", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetTimeElapsed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:GetTimeElapsed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool GetRacerBestTime(FName InRacerName, bool bMissionRelevant, float& OutBestTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:GetRacerBestTime", 17)
            UE_COPY_PROPERTY_CUSTOM(InRacerName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bMissionRelevant, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutBestTime, float, 0xC)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        FString GetRaceID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:GetRaceID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        AFlyingBroom* GetPlayerBroom()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:GetPlayerBroom", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AFlyingBroom*, 0x0)
        }
        int32 GetNumberOfGates()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:GetNumberOfGates", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetGatePrevBestTime(int32 GateNumber)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:GetGatePrevBestTime", 8)
            UE_COPY_PROPERTY_CUSTOM(GateNumber, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        FName GetBestRacer_Blueprint(bool bMissionRelevant, float& OutBestTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:GetBestRacer_Blueprint", 16)
            UE_COPY_PROPERTY_CUSTOM(bMissionRelevant, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutBestTime, float, 0x4)
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x8)
        }
        TArray<FRacerTime> GetAllRacerTimes(bool bMissionRelevant)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.Race:GetAllRacerTimes", 24)
            UE_COPY_PROPERTY_CUSTOM(bMissionRelevant, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FRacerTime>, 0x8)
        }
    };


}
