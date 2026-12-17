#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaStreamingVolumeSet.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class ULevelStreamingDynamic;
    class UObject;
    class UWorld;

    // Super Size: 0x268
    // Size: 0x3A8 (unaligned: 0x3A8, alignment: 0x8)
    class RC_UE4SS_SDK_API AAvaLevelStreamingVolumeSet : public WSDK::AAvaStreamingVolumeSet
    {
    public:
        // Properties.
        bool bIsExterior{}; // 0x268
        bool bExemptFromInteriorExteriorCulling{}; // 0x269
        uint8 padding_1[0x6]{}; // 0x26A
        TSoftObjectPtr<UWorld> LevelToStream{}; // 0x270
        bool bSwapsPrecomputedVisibility{}; // 0x298
        uint8 padding_2[0x7]{}; // 0x299
        TArray<TSoftObjectPtr<UWorld>> DependentLevelsToStream{}; // 0x2A0
        float DependentLevelAdditionalBoundsRadius{}; // 0x2B0
        uint8 padding_3[0x4]{}; // 0x2B4
        AActor* LevelPlacementActor{}; // 0x2B8
        TArray<float> LevelLODDistances{}; // 0x2C0
        bool bShouldDitherLODTransitions{}; // 0x2D0
        uint8 padding_4[0x7]{}; // 0x2D1
        TArray<TSoftObjectPtr<UWorld>> DependentSpringLevelsToStream{}; // 0x2D8
        TArray<TSoftObjectPtr<UWorld>> DependentSummerLevelsToStream{}; // 0x2E8
        TArray<TSoftObjectPtr<UWorld>> DependentFallLevelsToStream{}; // 0x2F8
        TArray<TSoftObjectPtr<UWorld>> DependentWinterLevelsToStream{}; // 0x308
        TSoftObjectPtr<UObject> LevelLodToStream0{}; // 0x318
        TSoftObjectPtr<UObject> LevelLodToStream1{}; // 0x340
        TSoftObjectPtr<UObject> LevelLodToStream2{}; // 0x368
        ULevelStreamingDynamic* LoadedLevel{}; // 0x390
        TArray<ULevelStreamingDynamic*> LoadedDependentLevels{}; // 0x398

        // Functions.
        void SetShouldBeVisible(bool InShouldBeVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaLevelStreamingVolumeSet:SetShouldBeVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(InShouldBeVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShouldBeLoaded(bool InShouldBeLoaded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaLevelStreamingVolumeSet:SetShouldBeLoaded", 1)
            UE_COPY_PROPERTY_CUSTOM(InShouldBeLoaded, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        TArray<float> GetLODDistances()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaLevelStreamingVolumeSet:GetLODDistances", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<float>, 0x0)
        }
        ULevelStreamingDynamic* GetLoadedLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaLevelStreamingVolumeSet:GetLoadedLevel", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevelStreamingDynamic*, 0x0)
        }
        FRotator GetLevelRot()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaLevelStreamingVolumeSet:GetLevelRot", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FRotator, 0x0)
        }
        FVector GetLevelLoc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaLevelStreamingVolumeSet:GetLevelLoc", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        void ForceUnload()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaLevelStreamingVolumeSet:ForceUnload", 0)
            UE_CALL_FUNCTION()
        }
        void ForceLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaLevelStreamingVolumeSet:ForceLoad", 0)
            UE_CALL_FUNCTION()
        }
    };


}
