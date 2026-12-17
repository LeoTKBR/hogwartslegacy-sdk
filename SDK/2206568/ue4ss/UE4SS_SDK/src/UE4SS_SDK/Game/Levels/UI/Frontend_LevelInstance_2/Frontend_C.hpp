#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/PersistentData/CharacterSaveGameInfo.hpp>
#include <UE4SS_SDK/Script/PersistentData/FrontendPlayerState.hpp>
#include <UE4SS_SDK/Script/Phoenix/ESanctuaryIdentity.hpp>
#include <UE4SS_SDK/Script/Phoenix/FrontendMapScript.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRig.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ASceneRigActor;
    class AUIDummyActor;
    class AUI_BP_DummyActor_C;
    class ULevelStreamingDynamic;
    class UObject;
    class USceneRig;
    class USceneRigPlayer;
    class UUI_BP_FrontEnd_Menu_C;
    class UUI_BP_LatestEULA_C;
    class UUI_BP_PSO_FS_C;
    class UUI_BP_StartPage_C;
    class UWorld;

    // Super Size: 0x250
    // Size: 0x3C0 (unaligned: 0x3C0, alignment: 0x8)
    class RC_UE4SS_SDK_API AFrontend_C : public WSDK::AFrontendMapScript
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x250
        int32 MenuMusic{}; // 0x258
        FVector CameraLookAtTarget{}; // 0x25C
        UUI_BP_FrontEnd_Menu_C* FrontEndMenuWidget{}; // 0x268
        bool bPrintDebugStrings{}; // 0x270
        uint8 padding_1[0x7]{}; // 0x271
        UUI_BP_StartPage_C* StartPageWidget{}; // 0x278
        FFrontendPlayerState FrontendPlayerState{}; // 0x280
        ESanctuaryIdentity LightingIdentity{}; // 0x2D0
        bool SanctuaryAvailable{}; // 0x2D1
        uint8 padding_2[0x6]{}; // 0x2D2
        TArray<TSoftObjectPtr<UWorld>> Sublevels{}; // 0x2D8
        TArray<ULevelStreamingDynamic*> SublevelInstances{}; // 0x2E8
        TMap<FString, TSoftObjectPtr<USceneRig>> BackgroundSceneRigs{}; // 0x2F8
        TArray<USceneRig*> SceneRigPool{}; // 0x348
        bool HasQueuedSceneRig{}; // 0x358
        uint8 padding_3[0x7]{}; // 0x359
        USceneRig* CurrentSceneRig{}; // 0x360
        bool AllUnlocked{}; // 0x368
        uint8 padding_4[0x7]{}; // 0x369
        UUI_BP_PSO_FS_C* PSOScreenWidget{}; // 0x370
        USceneRigPlayer* CurrentSceneRigPlayer{}; // 0x378
        UUI_BP_LatestEULA_C* UpdateEula{}; // 0x380
        ASceneRigActor* CIV_Frontend_Ambient_2_ExecuteUbergraph_Frontend_RefProperty{}; // 0x388
        AUI_BP_DummyActor_C* UI_BP_DummyActor_2_ExecuteUbergraph_Frontend_RefProperty{}; // 0x390
        AUI_BP_DummyActor_C* UI_BP_DummyActor_2_EdGraph_1_RefProperty{}; // 0x398
        AUI_BP_DummyActor_C* UI_BP_DummyActor_2_EdGraph_2_RefProperty{}; // 0x3A0
        AUI_BP_DummyActor_C* UI_BP_DummyActor_2_EdGraph_3_RefProperty{}; // 0x3A8
        ASceneRigActor* CIV_Frontend_Ambient_2_EdGraph_7_RefProperty{}; // 0x3B0
        AUI_BP_DummyActor_C* UI_BP_DummyActor_2_EdGraph_9_RefProperty{}; // 0x3B8

        // Functions.
        void ResumePSOCaching()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:ResumePSOCaching", 0)
            UE_CALL_FUNCTION()
        }
        void CheckEulaShowOnUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:CheckEulaShowOnUpdate", 0)
            UE_CALL_FUNCTION()
        }
        void SetDummyVisible(bool OverrideFullGameCheck, AUIDummyActor* DUMMY)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:SetDummyVisible", 16)
            UE_COPY_PROPERTY_CUSTOM(OverrideFullGameCheck, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DUMMY, AUIDummyActor*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetUpDummyActorPresets()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:SetUpDummyActorPresets", 0)
            UE_CALL_FUNCTION()
        }
        void GetMostRecentlyPlayedCharacter(FCharacterSaveGameInfo& MostRecentCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:GetMostRecentlyPlayedCharacter", 880)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MostRecentCharacter, FCharacterSaveGameInfo, 0x0)
        }
        void StopSceneRigs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:StopSceneRigs", 0)
            UE_CALL_FUNCTION()
        }
        void ShowStartPage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:ShowStartPage", 0)
            UE_CALL_FUNCTION()
        }
        void AllLevelsVisible(bool& AllVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:AllLevelsVisible", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AllVisible, bool, 0x0)
        }
        void PrintString(FString& String, FLinearColor Color)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:PrintString", 32)
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.b, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x10, 0xC)
            UE_CALL_FUNCTION()
        }
        void UpdateLookAt()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:UpdateLookAt", 0)
            UE_CALL_FUNCTION()
        }
        void ResetGearAppearance()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:ResetGearAppearance", 0)
            UE_CALL_FUNCTION()
        }
        void ApplyActorPreset(FName FullBodyPresetName, bool ApplyToModel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:Apply Actor Preset", 9)
            UE_COPY_PROPERTY_CUSTOM(FullBodyPresetName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ApplyToModel, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void GetRandomStartingPreset(FName& PresetId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:GetRandomStartingPreset", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PresetId, FName, 0x0)
        }
        void OnLoaded_B2E67DF4413723CA78F189B21F27DAC0(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:OnLoaded_B2E67DF4413723CA78F189B21F27DAC0", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void QueueUpNextSceneRig()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:QueueUpNextSceneRig", 0)
            UE_CALL_FUNCTION()
        }
        void OnSRFinished()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:OnSRFinished", 0)
            UE_CALL_FUNCTION()
        }
        void InitAndQueueUpBackgroundSceneRigs()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:InitAndQueueUpBackgroundSceneRigs", 0)
            UE_CALL_FUNCTION()
        }
        void BeginBackgroundAppearanceTasks()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:BeginBackgroundAppearanceTasks", 0)
            UE_CALL_FUNCTION()
        }
        void LightingIdentityInitialized(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:LightingIdentityInitialized", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLightingIdentity()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:SetLightingIdentity", 0)
            UE_CALL_FUNCTION()
        }
        void OnSublevelShown()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:OnSublevelShown", 0)
            UE_CALL_FUNCTION()
        }
        void LoadFrontendSublevels()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:LoadFrontendSublevels", 0)
            UE_CALL_FUNCTION()
        }
        void OnAmbientSRSetPlaying(bool bPlaying)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:OnAmbientSRSetPlaying", 1)
            UE_COPY_PROPERTY_CUSTOM(bPlaying, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartAmbientSceneRig()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:StartAmbientSceneRig", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void GoToMenu()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:GoToMenu", 0)
            UE_CALL_FUNCTION()
        }
        void GoToIntro()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:GoToIntro", 0)
            UE_CALL_FUNCTION()
        }
        void HideMenuCharacter(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:HideMenuCharacter", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ShowMenuCharacter(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:ShowMenuCharacter", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FrontendOpenFrontendMenu(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:FrontendOpenFrontendMenu", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void FrontendResetLevelSetup(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:FrontendResetLevelSetup", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void PSOScreenComplete()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:PSOScreenComplete", 0)
            UE_CALL_FUNCTION()
        }
        void CharacterProfileDeleted(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:CharacterProfileDeleted", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnTitleScreenReleased_ToFrontend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:OnTitleScreenReleased_ToFrontend", 0)
            UE_CALL_FUNCTION()
        }
        void LoadPresetsFromArrayComplete(AActor* Actor, bool Success)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:LoadPresetsFromArrayComplete", 9)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Success, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void PromoEndFullScreenTakeover(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:PromoEndFullScreenTakeover", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EulaAccepted()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:EulaAccepted", 0)
            UE_CALL_FUNCTION()
        }
        void ResumeFrontEnd(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:ResumeFrontEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void PauseForModMenu(UObject* Caller)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:PauseForModMenu", 8)
            UE_COPY_PROPERTY_CUSTOM(Caller, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_Frontend(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Levels/UI/Frontend_LevelInstance_2.Frontend_C:ExecuteUbergraph_Frontend", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
