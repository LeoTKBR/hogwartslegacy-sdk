#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/Phoenix/NewTutorialInfo.hpp>
#include <UE4SS_SDK/Script/Phoenix/NewTutorialSequence.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDataTable;
    class UObject;
    class UPhoenixUserWidget;
    class UTexture2D;
    class UTutorialPreCacheEntry;
    class UTutorialScreen;
    class UTutorialSystem;

    // Super Size: 0x28
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API UTutorialSystem : public RC::Unreal::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0xA0]{}; // 0x28
        TMap<FName, UTutorialPreCacheEntry*> TutorialPreCache{}; // 0xC8
        UDataTable* TutorialDataTable{}; // 0x118
        FNewTutorialInfo CurrentTutorialStepData{}; // 0x120
        FNewTutorialSequence CurrentTutorialData{}; // 0x230
        UTutorialScreen* CurrentTutorialScreen{}; // 0x2A8
        uint8 padding_2[0x90]{}; // 0x2B0

        // Functions.
        void ZoomLowerHogsfield(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:ZoomLowerHogsfield", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void UnpauseTutorialQueue(FString& Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:UnpauseTutorialQueue", 16)
            UE_COPY_PROPERTY_CUSTOM(Context, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        bool TutorialsAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:TutorialsAvailable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void StopCallAttentionToAnnex(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:StopCallAttentionToAnnex", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool StartTutorialStepExpiryTimerByAlias(FName TutorialName, FName TutorialStepAlias)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:StartTutorialStepExpiryTimerByAlias", 17)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TutorialStepAlias, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool StartTutorialStepExpiryTimer(FName TutorialName, int32 TutorialStep)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:StartTutorialStepExpiryTimer", 13)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TutorialStep, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool StartTutorial(FName TutorialName, bool AfterNotifications)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:StartTutorial", 10)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AfterNotifications, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void StartNextTutorial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:StartNextTutorial", 0)
            UE_CALL_FUNCTION()
        }
        void SetZZDActivate(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:SetZZDActivate", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupMapTutorials(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:SetupMapTutorials", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupMapIconsForOverlandTutorial(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:SetupMapIconsForOverlandTutorial", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupMapFastTravelTutorial(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:SetupMapFastTravelTutorial", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetMapFastTravelTutorial(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:ResetMapFastTravelTutorial", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetMap(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:ResetMap", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PreLoadTutorial(FName TutorialName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:PreLoadTutorial", 8)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void PauseTutorialQueue(FString& Context)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:PauseTutorialQueue", 16)
            UE_COPY_PROPERTY_CUSTOM(Context, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OverlandZoomOut(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:OverlandZoomOut", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OverlandZoomIn(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:OverlandZoomIn", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTutorialImageLoaded(UTexture2D* Texture, UObject* Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:OnTutorialImageLoaded", 16)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Param, UObject*, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnSaveGameLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:OnSaveGameLoaded", 0)
            UE_CALL_FUNCTION()
        }
        void OnMissionFailedScreenLoaded(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:OnMissionFailedScreenLoaded", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnIntroEnded(UPhoenixUserWidget* PhoenixWidget, int32 OutroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:OnIntroEnded", 12)
            UE_COPY_PROPERTY_CUSTOM(PhoenixWidget, UPhoenixUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void OnGameToBeSaved()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:OnGameToBeSaved", 0)
            UE_CALL_FUNCTION()
        }
        void OnCurrentScreenOutroEnded(UPhoenixUserWidget* PhoenixWidget, int32 OutroType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:OnCurrentScreenOutroEnded", 12)
            UE_COPY_PROPERTY_CUSTOM(PhoenixWidget, UPhoenixUserWidget*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutroType, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsTutorialStepActiveOrAboutToBeByAlias(FName TutorialName, FName TutorialStepAlias)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:IsTutorialStepActiveOrAboutToBeByAlias", 17)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TutorialStepAlias, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsTutorialStepActiveOrAboutToBe(FName TutorialName, int32 TutorialStep)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:IsTutorialStepActiveOrAboutToBe", 13)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TutorialStep, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool IsTutorialStepActiveByAlias(FName TutorialName, FName TutorialStepAlias)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:IsTutorialStepActiveByAlias", 17)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TutorialStepAlias, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsTutorialStepActive(FName TutorialName, int32 TutorialStep)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:IsTutorialStepActive", 13)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TutorialStep, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool IsTutorialQueuePaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:IsTutorialQueuePaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTutorialQueued(FName TutorialName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:IsTutorialQueued", 9)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsTutorialActiveOrAboutToBe(FName TutorialName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:IsTutorialActiveOrAboutToBe", 9)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsTutorialActive(FName TutorialName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:IsTutorialActive", 9)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsModalTutorialQueued()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:IsModalTutorialQueued", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCurrentTutorialActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:IsCurrentTutorialActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAnyTutorialQueued()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:IsAnyTutorialQueued", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void HighlightCharmsClass(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:HighlightCharmsClass", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HideLivingQuarters(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:HideLivingQuarters", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void HermesStartNextTutorial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:HermesStartNextTutorial", 0)
            UE_CALL_FUNCTION()
        }
        bool GetInitialTutorialStepInProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:GetInitialTutorialStepInProgress", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static UTutorialSystem* Get()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:Get", 8)
            UE_SET_STATIC_SELF("/Script/Phoenix.Default__TutorialSystem")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTutorialSystem*, 0x0)
        }
        bool ForceCompleteTutorial(FName TutorialName, bool DontFireCompletionMessages)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:ForceCompleteTutorial", 10)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DontFireCompletionMessages, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void CompleteTutorialStepInternal()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:CompleteTutorialStepInternal", 0)
            UE_CALL_FUNCTION()
        }
        bool CompleteTutorialStepByAlias(FName TutorialName, FName TutorialStepAlias)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:CompleteTutorialStepByAlias", 17)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TutorialStepAlias, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool CompleteTutorialStep(FName TutorialName, int32 TutorialStep)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:CompleteTutorialStep", 13)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TutorialStep, int32, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        bool CompleteTutorialCurrentStep(FName TutorialName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:CompleteTutorialCurrentStep", 9)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void ClosePauseMenu(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:ClosePauseMenu", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearTutorialCacheByName(FName TutorialName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:ClearTutorialCacheByName", 8)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearTutorialCache()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:ClearTutorialCache", 0)
            UE_CALL_FUNCTION()
        }
        void CallAttentionToAnnex(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:CallAttentionToAnnex", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BackOutOfRegion(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:BackOutOfRegion", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void AllowTravelToAnnex(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:AllowTravelToAnnex", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        bool AbortTutorial(FName TutorialName, bool bInstant)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:AbortTutorial", 10)
            UE_COPY_PROPERTY_CUSTOM(TutorialName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInstant, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        void AbortQueuedTutorials(UObject* sender)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.TutorialSystem:AbortQueuedTutorials", 8)
            UE_COPY_PROPERTY_CUSTOM(sender, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
