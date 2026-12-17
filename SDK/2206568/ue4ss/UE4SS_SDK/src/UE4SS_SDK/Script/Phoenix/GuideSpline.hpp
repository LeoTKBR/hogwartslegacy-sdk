#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Phoenix/GuideSplineTrajectory.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UNonUniformSplineComponent;
    class USplineComponent;

    // Super Size: 0x248
    // Size: 0x488 (unaligned: 0x488, alignment: 0x8)
    class RC_UE4SS_SDK_API AGuideSpline : public WSDK::AActor
    {
    public:
        // Properties.
        float TimeOutPeriod{}; // 0x248
        float MaximumDistanceFromPlayer{}; // 0x24C
        float MaximumDistanceFromPlayerMounted{}; // 0x250
        float DestinationArrivalDistance{}; // 0x254
        float HeightAdjustCollissionPassRange{}; // 0x258
        float MinHeightOffset{}; // 0x25C
        float MaxHeightOffset{}; // 0x260
        float MaxHeightTurnDepth{}; // 0x264
        float ShootForwardOffset{}; // 0x268
        FVector2D LoopSideOffset{}; // 0x26C
        float LoopAroundYawThreshold{}; // 0x274
        float LoopAroundPitchThreshold{}; // 0x278
        float SplineStartRestoreAngleThreshold{}; // 0x27C
        float RoughTimeBetweenAdjustStartAndVFX{}; // 0x280
        float RoughTimeBetweenInitializeAndVFX{}; // 0x284
        FGuideSplineTrajectory Trajectory{}; // 0x288
        int32 ResimulationNumBufferPoints{}; // 0x360
        int32 DrawDebugSegmentsPerPoint{}; // 0x364
        UNonUniformSplineComponent* BaseSpline{}; // 0x368
        USplineComponent* SmoothedSpline{}; // 0x370
        uint8 padding_1[0x110]{}; // 0x378

        // Functions.
        void RemovePath()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GuideSpline:RemovePath", 0)
            UE_CALL_FUNCTION()
        }
        void PreparePathRemoval()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GuideSpline:PreparePathRemoval", 0)
            UE_CALL_FUNCTION()
        }
        void OnPathInitialized()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GuideSpline:OnPathInitialized", 0)
            UE_CALL_FUNCTION()
        }
        void OnPathArrived()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GuideSpline:OnPathArrived", 0)
            UE_CALL_FUNCTION()
        }
        void InitializeFromPath(TArray<FVector>& Path)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GuideSpline:InitializeFromPath", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Path, TArray<FVector>, 0x0)
        }
        TArray<FVector> GetTrajectoryPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GuideSpline:GetTrajectoryPoints", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x0)
        }
        void CompletePathRemoval()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.GuideSpline:CompletePathRemoval", 0)
            UE_CALL_FUNCTION()
        }
    };


}
