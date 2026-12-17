#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Box.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/ECollisionChannel.hpp>
#include <UE4SS_SDK/Script/Mercuna/EMerOctreeDebugDrawMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AMercunaNavModifierVolume;
    class UMerNavOctreeRenderingComponent;
    class UMercunaOctreeSettings;
    class UMercunaPath;
    class UMercunaSpline;

    // Super Size: 0x248
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API AMercunaNavOctree : public WSDK::AActor
    {
    public:
        // Properties.
        bool bUseOverride{}; // 0x248
        uint8 padding_1[0x7]{}; // 0x249
        UMercunaOctreeSettings* SettingsOverride{}; // 0x250
        float CellSize{}; // 0x258
        int32 MinPawnRadius{}; // 0x25C
        int32 MaxPawnRadius{}; // 0x260
        bool bNeverSave{}; // 0x264
        bool bAllowOctreeMerging{}; // 0x265
        TEnumAsByte<ECollisionChannel> GeometryCollisionChannel{}; // 0x266
        bool bRecordOctreeDeltas{}; // 0x267
        FMulticastScriptDelegate OnBuildComplete{}; // 0x268
        FMulticastScriptDelegate OnBuildLowResReady{}; // 0x278
        FMulticastScriptDelegate OnRebuildComplete{}; // 0x288
        FMulticastScriptDelegate OnRebuildLowResReady{}; // 0x298
        FMulticastScriptDelegate OnLoadComplete{}; // 0x2A8
        FMulticastScriptDelegate OnShortRangeLoadComplete{}; // 0x2B8
        uint8 padding_2[0x8]{}; // 0x2C8
        EMerOctreeDebugDrawMode DebugDrawMode{}; // 0x2D0
        uint8 padding_3[0x7]{}; // 0x2D1
        UMerNavOctreeRenderingComponent* MerNavOctreeRenderingComponent{}; // 0x2D8
        bool bBuildAsSublevel{}; // 0x2E0
        bool bNeedsRebuild{}; // 0x2E1
        uint8 padding_4[0x2E]{}; // 0x2E2

        // Functions.
        void UpdateModifierVolumeParams(AMercunaNavModifierVolume* ModifierVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:UpdateModifierVolumeParams", 8)
            UE_COPY_PROPERTY_CUSTOM(ModifierVolume, AMercunaNavModifierVolume*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNavigationRotation(FRotator& Rotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:SetNavigationRotation", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rotation, FRotator, 0x0)
        }
        void RemoveModifierVolume(AMercunaNavModifierVolume* ModifierVolume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:RemoveModifierVolume", 8)
            UE_COPY_PROPERTY_CUSTOM(ModifierVolume, AMercunaNavModifierVolume*, 0x0)
            UE_CALL_FUNCTION()
        }
        void RebuildVolumes(TArray<FBox>& Volumes, bool StagedBuild)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:RebuildVolumes", 17)
            UE_COPY_PROPERTY_CUSTOM(StagedBuild, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Volumes, TArray<FBox>, 0x0)
        }
        void RebuildActorVolume(AActor* Volume, bool StagedBuild)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:RebuildActorVolume", 9)
            UE_COPY_PROPERTY_CUSTOM(Volume, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StagedBuild, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void Raycast(FVector Start, FVector End, float NavigationRadius, FVector& HitPosition, bool& RayHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:Raycast", 41)
            UE_COPY_VECTOR(Start, 0x0)
            UE_COPY_VECTOR(End, 0xC)
            UE_COPY_PROPERTY_CUSTOM(NavigationRadius, float, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(HitPosition, FVector, 0x1C)
            UE_COPY_OUT_PROPERTY_CUSTOM(RayHit, bool, 0x28)
        }
        void MercunaRebuildComplete__DelegateSignature(AActor* Volume)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:MercunaRebuildComplete__DelegateSignature", 8)
            UE_COPY_PROPERTY_CUSTOM(Volume, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void MercunaLoadComplete__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:MercunaLoadComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void MercunaBuildComplete__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:MercunaBuildComplete__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        bool IsReachableSingle(FVector Start, FVector End, float NavigationRadius, float MaxPathLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:IsReachableSingle", 33)
            UE_COPY_VECTOR(Start, 0x0)
            UE_COPY_VECTOR(End, 0xC)
            UE_COPY_PROPERTY_CUSTOM(NavigationRadius, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MaxPathLength, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        bool IsReachable(FVector Start, FVector End, float NavigationRadius, float MaxPathLength, bool AccuratePathLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:IsReachable", 34)
            UE_COPY_VECTOR(Start, 0x0)
            UE_COPY_VECTOR(End, 0xC)
            UE_COPY_PROPERTY_CUSTOM(NavigationRadius, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MaxPathLength, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(AccuratePathLength, bool, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x21)
        }
        void IsNavigableMulti(TArray<FVector>& Positions, float NavigationRadius, TArray<bool>& Results)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:IsNavigableMulti", 40)
            UE_COPY_PROPERTY_CUSTOM(NavigationRadius, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Positions, TArray<FVector>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Results, TArray<bool>, 0x18)
        }
        void IsNavigable(FVector Position, float NavigationRadius, bool& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:IsNavigable", 17)
            UE_COPY_VECTOR(Position, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NavigationRadius, float, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x10)
        }
        UMercunaSpline* FindSplineToLocation(FVector Start, FVector End, float NavigationRadius, float MaxSpeed, float MaxAcceleration, bool AllowPartial, float MaxPathLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:FindSplineToLocation", 56)
            UE_COPY_VECTOR(Start, 0x0)
            UE_COPY_VECTOR(End, 0xC)
            UE_COPY_PROPERTY_CUSTOM(NavigationRadius, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MaxSpeed, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(MaxAcceleration, float, 0x20)
            UE_COPY_PROPERTY_CUSTOM(AllowPartial, bool, 0x24)
            UE_COPY_PROPERTY_CUSTOM(MaxPathLength, float, 0x28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMercunaSpline*, 0x30)
        }
        UMercunaPath* FindPathToLocation(FVector Start, FVector End, float NavigationRadius, bool AllowPartial, float MaxPathLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:FindPathToLocation", 48)
            UE_COPY_VECTOR(Start, 0x0)
            UE_COPY_VECTOR(End, 0xC)
            UE_COPY_PROPERTY_CUSTOM(NavigationRadius, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(AllowPartial, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(MaxPathLength, float, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMercunaPath*, 0x28)
        }
        UMercunaPath* FindPathToActor(FVector Start, AActor* GoalActor, float NavigationRadius, bool AllowPartial, float MaxPathLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:FindPathToActor", 48)
            UE_COPY_VECTOR(Start, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GoalActor, AActor*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(NavigationRadius, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(AllowPartial, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(MaxPathLength, float, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMercunaPath*, 0x28)
        }
        void ClampToNavigable(FVector Position, float NavigationRadius, float SearchRadius, FVector& ClampedPosition, bool& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:ClampToNavigable", 33)
            UE_COPY_VECTOR(Position, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NavigationRadius, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SearchRadius, float, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ClampedPosition, FVector, 0x14)
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x20)
        }
        void CheckReachable(FVector Start, FVector End, float NavigationRadius, float MaxPathLength, bool& Result)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:CheckReachable", 33)
            UE_COPY_VECTOR(Start, 0x0)
            UE_COPY_VECTOR(End, 0xC)
            UE_COPY_PROPERTY_CUSTOM(NavigationRadius, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(MaxPathLength, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Result, bool, 0x20)
        }
        void Build()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Mercuna.MercunaNavOctree:Build", 0)
            UE_CALL_FUNCTION()
        }
    };


}
