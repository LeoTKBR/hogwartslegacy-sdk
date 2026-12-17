#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/World.hpp>
#include <UE4SS_SDK/Script/Phoenix/AvaStreamingLevelVolumeComponentBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ULevelStreamingDynamic;
    class UWorld;

    // Super Size: 0x290
    // Size: 0x3D0 (unaligned: 0x3D0, alignment: 0x10)
    class RC_UE4SS_SDK_API UAvaStreamingVolumeComponent : public WSDK::UAvaStreamingLevelVolumeComponentBase
    {
    public:
        // Properties.
        bool bIsExterior{}; // 0x290
        bool bExemptFromInteriorExteriorCulling{}; // 0x291
        uint8 padding_1[0x6]{}; // 0x292
        TArray<TSoftObjectPtr<UWorld>> DependentLevelsToStream{}; // 0x298
        TArray<float> LevelLODDistances{}; // 0x2A8
        bool bShouldDitherLODTransitions{}; // 0x2B8
        uint8 padding_2[0x3]{}; // 0x2B9
        float DependentLevelAdditionalBoundsRadius{}; // 0x2BC
        bool bSwapsPrecomputedVisibility{}; // 0x2C0
        uint8 padding_3[0x7]{}; // 0x2C1
        TArray<TSoftObjectPtr<UWorld>> DependentSpringLevelsToStream{}; // 0x2C8
        TArray<TSoftObjectPtr<UWorld>> DependentSummerLevelsToStream{}; // 0x2D8
        TArray<TSoftObjectPtr<UWorld>> DependentFallLevelsToStream{}; // 0x2E8
        TArray<TSoftObjectPtr<UWorld>> DependentWinterLevelsToStream{}; // 0x2F8
        TSoftObjectPtr<UWorld> LevelLodToStream0{}; // 0x308
        TSoftObjectPtr<UWorld> LevelLodToStream1{}; // 0x330
        TSoftObjectPtr<UWorld> LevelLodToStream2{}; // 0x358
        int32 LodLevel{}; // 0x380
        uint8 padding_4[0x14]{}; // 0x384
        TArray<ULevelStreamingDynamic*> LoadedDependentLevels{}; // 0x398
        TArray<ULevelStreamingDynamic*> LoadedDependentSeasonLevels{}; // 0x3A8
        uint8 padding_5[0x18]{}; // 0x3B8

        // Functions.
        void UpdateSeasonState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:UpdateSeasonState", 0)
            UE_CALL_FUNCTION()
        }
        void SetShouldBeVisible(bool InShouldBeVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:SetShouldBeVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(InShouldBeVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetShouldBeLoaded(bool InShouldBeLoaded)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:SetShouldBeLoaded", 1)
            UE_COPY_PROPERTY_CUSTOM(InShouldBeLoaded, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLodTime(double InLodTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:SetLodTime", 8)
            UE_COPY_PROPERTY_CUSTOM(InLodTime, double, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetLodLevel(int32 InLodLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:SetLodLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(InLodLevel, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ProposeLodLevel(int32 InLodLevel, FVector2D InBorderDist)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:ProposeLodLevel", 12)
            UE_COPY_PROPERTY_CUSTOM(InLodLevel, int32, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBorderDist.X, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InBorderDist.Y, 0x4, 0x4)
            UE_CALL_FUNCTION()
        }
        void PropagateState()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:PropagateState", 0)
            UE_CALL_FUNCTION()
        }
        bool GetShouldBeVisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:GetShouldBeVisible", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool GetShouldBeLoaded()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:GetShouldBeLoaded", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        int32 GetProposedLodLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:GetProposedLodLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        double GetLodTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:GetLodTime", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(double, 0x0)
        }
        int32 GetLodLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:GetLodLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TArray<float> GetLODDistances()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:GetLODDistances", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<float>, 0x0)
        }
        ULevelStreamingDynamic* GetLoadedLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:GetLoadedLevel", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevelStreamingDynamic*, 0x0)
        }
        void ForceUnload()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:ForceUnload", 0)
            UE_CALL_FUNCTION()
        }
        void ForceLoad()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:ForceLoad", 0)
            UE_CALL_FUNCTION()
        }
        bool CommitLodLevel(double InLodTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.AvaStreamingVolumeComponent:CommitLodLevel", 9)
            UE_COPY_PROPERTY_CUSTOM(InLodTime, double, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
    };


}
