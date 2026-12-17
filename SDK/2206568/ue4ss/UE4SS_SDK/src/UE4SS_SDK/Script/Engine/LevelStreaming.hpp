#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ALevelScriptActor;
    class ALevelStreamingVolume;
    class ULevel;
    class ULevelStreaming;
    class UWorld;

    // Super Size: 0x28
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x10)
    class RC_UE4SS_SDK_API ULevelStreaming : public RC::Unreal::UObject
    {
    public:
        // Properties.
        TSoftObjectPtr<UWorld> WorldAsset{}; // 0x28
        FName PackageNameToLoad{}; // 0x50
        TArray<FName> LODPackageNames{}; // 0x58
        uint8 padding_1[0x18]{}; // 0x68
        FTransform LevelTransform{}; // 0x80
        int32 LoadPriority{}; // 0xB0
        int32 LevelLODIndex{}; // 0xB4
        int32 StreamingPriority{}; // 0xB8
        uint8 padding_2[0x2]{}; // 0xBC
        uint8 padding_3 : 1{}; // 0xBE (0x1)
        uint8 padding_4 : 1{}; // 0xBE (0x2)
        uint8 padding_5 : 1{}; // 0xBE (0x4)
        uint8 bShouldBeVisible : 1{}; // 0xBE (0x8)
        uint8 padding_6 : 1{}; // 0xBE (0x10)
        uint8 padding_7 : 1{}; // 0xBE (0x20)
        uint8 padding_8 : 1{}; // 0xBE (0x40)
        uint8 padding_9 : 1{}; // 0xBE (0x80)
        uint8 padding_10[0x9]{}; // 0xBF
        uint8 bShouldBeLoaded : 1{}; // 0xC8 (0x1)
        uint8 bLocked : 1{}; // 0xC8 (0x2)
        uint8 bIsStatic : 1{}; // 0xC8 (0x4)
        uint8 bShouldBlockOnLoad : 1{}; // 0xC8 (0x8)
        uint8 bShouldBlockOnUnload : 1{}; // 0xC8 (0x10)
        uint8 bIsCodeGeneratedWorld : 1{}; // 0xC8 (0x20)
        uint8 bDisableDistanceStreaming : 1{}; // 0xC8 (0x40)
        uint8 bDrawOnLevelStatusMap : 1{}; // 0xC8 (0x80)
        uint8 bIsLightingLevel : 1{}; // 0xC9 (0x1)
        uint8 bShouldDitherInAndOut : 1{}; // 0xC9 (0x2)
        uint8 bShouldDitherTransitions : 1{}; // 0xC9 (0x4)
        uint8 padding_11 : 1{}; // 0xC9 (0x8)
        uint8 padding_12 : 1{}; // 0xC9 (0x10)
        uint8 padding_13 : 1{}; // 0xC9 (0x20)
        uint8 padding_14 : 1{}; // 0xC9 (0x40)
        uint8 padding_15 : 1{}; // 0xC9 (0x80)
        uint8 padding_16[0xA]{}; // 0xCA
        FLinearColor LevelColor{}; // 0xD4
        uint8 padding_17[0x4]{}; // 0xE4
        TArray<ALevelStreamingVolume*> EditorStreamingVolumes{}; // 0xE8
        uint8 padding_18[0x20]{}; // 0xF8
        float MinTimeBetweenVolumeUnloadRequests{}; // 0x118
        uint8 padding_19[0x4]{}; // 0x11C
        FMulticastScriptDelegate OnLevelLoaded{}; // 0x120
        FMulticastScriptDelegate OnLevelUnloaded{}; // 0x130
        FMulticastScriptDelegate OnLevelLoadFailed{}; // 0x140
        FMulticastScriptDelegate OnWarmUpComplete{}; // 0x150
        FMulticastScriptDelegate OnLevelShown{}; // 0x160
        FMulticastScriptDelegate OnLevelHidden{}; // 0x170
        ULevel* LoadedLevel{}; // 0x180
        ULevel* TransitionLevel{}; // 0x188
        uint8 padding_20[0x8]{}; // 0x190
        ULevel* PendingUnloadLevel{}; // 0x198
        uint8 padding_21[0x10]{}; // 0x1A0

        // Functions.
        bool ShouldBeLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:ShouldBeLoaded", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetShouldWarmUpStreamingAssets(bool bInShouldWarmUp, float Seconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:SetShouldWarmUpStreamingAssets", 8)
            UE_COPY_PROPERTY_CUSTOM(bInShouldWarmUp, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Seconds, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetShouldBeVisible(bool bInShouldBeVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:SetShouldBeVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(bInShouldBeVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShouldBeLoaded(bool bInShouldBeLoaded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:SetShouldBeLoaded", 1)
            UE_COPY_PROPERTY_CUSTOM(bInShouldBeLoaded, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPriority(int32 NewPriority)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:SetPriority", 4)
            UE_COPY_PROPERTY_CUSTOM(NewPriority, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLevelLODIndex(int32 LODIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:SetLevelLODIndex", 4)
            UE_COPY_PROPERTY_CUSTOM(LODIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetIsRequestingUnloadAndRemoval(bool bInIsRequestingUnloadAndRemoval)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:SetIsRequestingUnloadAndRemoval", 1)
            UE_COPY_PROPERTY_CUSTOM(bInIsRequestingUnloadAndRemoval, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsStreamingWarmedUp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:IsStreamingWarmedUp", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStreamingStatePending()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:IsStreamingStatePending", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStreamingLevelDithering()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:IsStreamingLevelDithering", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLevelVisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:IsLevelVisible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLevelLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:IsLevelLoaded", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FName GetWorldAssetPackageFName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:GetWorldAssetPackageFName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        ULevel* GetLoadedLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:GetLoadedLevel", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevel*, 0x0)
        }
        ALevelScriptActor* GetLevelScriptActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:GetLevelScriptActor", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ALevelScriptActor*, 0x0)
        }
        bool GetIsRequestingUnloadAndRemoval()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:GetIsRequestingUnloadAndRemoval", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ULevelStreaming* CreateInstance(FString& UniqueInstanceName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LevelStreaming:CreateInstance", 24)
            UE_COPY_PROPERTY_CUSTOM(UniqueInstanceName, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevelStreaming*, 0x10)
        }
    };


}
