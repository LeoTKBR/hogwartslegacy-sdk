#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigBoundObject.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigParameters.hpp>
#include <UE4SS_SDK/Script/SceneRig/SceneRigStage_Transform.hpp>
#include <UE4SS_SDK/Script/TimeRig/ETimeRigInitializingBehavior.hpp>
#include <UE4SS_SDK/Script/TimeRig/TimeRig.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimationArchitectTagProvider;
    class UBaseArchitectAsset;
    class UObject;
    class USceneRigInterfaceDefinition;
    class USceneRigPlayer;
    class USceneRigStage;
    class USceneRigStage_NamedParameter;
    class UWorld;

    // Super Size: 0x168
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API USceneRig : public WSDK::UTimeRig
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x168
        bool BakeSequenceDebug{}; // 0x180
        uint8 padding_2[0x7]{}; // 0x181
        USceneRigInterfaceDefinition* Interface{}; // 0x188
        TArray<FSceneRigBoundObject> BoundObjects{}; // 0x190
        TArray<UAnimationArchitectTagProvider*> TagProviders{}; // 0x1A0
        USceneRigStage* DefaultStage{}; // 0x1B0
        bool PreviewStageDriver{}; // 0x1B8
        uint8 padding_3[0x7]{}; // 0x1B9
        TArray<UBaseArchitectAsset*> LookupAssets{}; // 0x1C0
        bool DebugInEditor{}; // 0x1D0
        bool StartDebuggingPaused{}; // 0x1D1
        bool bShouldSimulatePhysics{}; // 0x1D2
        bool bInstantlySkippable{}; // 0x1D3
        float PlayerSortOrder{}; // 0x1D4
        FSceneRigStage_Transform SceneRoot{}; // 0x1D8
        TArray<USceneRigStage_NamedParameter*> NamedParameters{}; // 0x1F0
        TSoftObjectPtr<UWorld> CinematicPreviewLevel{}; // 0x200
        TArray<TSoftObjectPtr<UWorld>> PreviewLevels{}; // 0x228

        // Functions.
        void StartPrecaching(UObject* WorldContextObject, FScriptDelegate& PrecacheComplete)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRig:StartPrecaching", 24)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PrecacheComplete, FScriptDelegate, 0x8)
        }
        USceneRigPlayer* PlayWithDefaultParameters(UObject* WorldContextObject, UObject* PlayerParent, ETimeRigInitializingBehavior InitializingBehaviorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRig:PlayWithDefaultParameters", 32)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerParent, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InitializingBehaviorType, ETimeRigInitializingBehavior, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRigPlayer*, 0x18)
        }
        USceneRigPlayer* Play(FSceneRigParameters& Parameters, UObject* PlayerParent, ETimeRigInitializingBehavior InitializingBehaviorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRig:Play", 160)
            UE_COPY_PROPERTY_CUSTOM(PlayerParent, UObject*, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InitializingBehaviorType, ETimeRigInitializingBehavior, 0x90)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FSceneRigParameters, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(USceneRigPlayer*, 0x98)
        }
        USceneRigPlayer* InitializePlayerWithDefaultParameters(UObject* WorldContext, UObject* PlayerParent, ETimeRigInitializingBehavior InitializingBehaviorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRig:InitializePlayerWithDefaultParameters", 32)
            UE_COPY_PROPERTY_CUSTOM(WorldContext, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayerParent, UObject*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InitializingBehaviorType, ETimeRigInitializingBehavior, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRigPlayer*, 0x18)
        }
        USceneRigPlayer* InitializePlayer(FSceneRigParameters& Parameters, UObject* PlayerParent, ETimeRigInitializingBehavior InitializingBehaviorType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRig:InitializePlayer", 160)
            UE_COPY_PROPERTY_CUSTOM(PlayerParent, UObject*, 0x88)
            UE_COPY_PROPERTY_CUSTOM(InitializingBehaviorType, ETimeRigInitializingBehavior, 0x90)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FSceneRigParameters, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(USceneRigPlayer*, 0x98)
        }
        USceneRigPlayer* FindPlayer(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRig:FindPlayer", 16)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(USceneRigPlayer*, 0x8)
        }
        void CreateDefaultParameters(FSceneRigParameters& Parameters, UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/SceneRig.SceneRig:CreateDefaultParameters", 144)
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameters, FSceneRigParameters, 0x0)
        }
    };


}
