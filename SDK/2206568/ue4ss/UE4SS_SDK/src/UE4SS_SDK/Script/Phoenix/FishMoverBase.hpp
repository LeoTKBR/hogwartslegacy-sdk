#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UAnimationAsset;
    class USkeletalMesh;
    class USkeletalMeshComponent;
    class USplineComponent;

    // Super Size: 0x248
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API AFishMoverBase : public WSDK::AActor
    {
    public:
        // Properties.
        TArray<float> FishOffset{}; // 0x248
        TArray<USplineComponent*> Splines{}; // 0x258
        TArray<USkeletalMeshComponent*> FishComponents{}; // 0x268

        // Functions.
        void MoveFish(float timelineTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FishMoverBase:MoveFish", 4)
            UE_COPY_PROPERTY_CUSTOM(timelineTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitFish(int32 numberOfFish, USkeletalMesh* Mesh, UAnimationAsset* Anim, float ScaleMin, float ScaleMax, float spacing)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FishMoverBase:InitFish", 36)
            UE_COPY_PROPERTY_CUSTOM(numberOfFish, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mesh, USkeletalMesh*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Anim, UAnimationAsset*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ScaleMin, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(ScaleMax, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(spacing, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void AddFishSpline(USplineComponent* Spline)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Phoenix.FishMoverBase:AddFishSpline", 8)
            UE_COPY_PROPERTY_CUSTOM(Spline, USplineComponent*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
