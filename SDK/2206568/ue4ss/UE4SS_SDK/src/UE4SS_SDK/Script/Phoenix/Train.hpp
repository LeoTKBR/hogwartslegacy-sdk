#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <UE4SS_SDK/Script/Phoenix/ETrainType.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldEventActor.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class ATrain;
    class USceneComponent;
    class USkeletalMesh;
    class USkeletalMeshComponent;
    class UTrainNavigationSplineComponent;

    // Super Size: 0x280
    // Size: 0x390 (unaligned: 0x390, alignment: 0x8)
    class RC_UE4SS_SDK_API ATrain : public WSDK::AWorldEventActor
    {
    public:
        // Properties.
        uint8 padding_1[0x14]{}; // 0x280
        ETrainType TrainType{}; // 0x294
        uint8 padding_2[0x3]{}; // 0x295
        ATrain* DockedFront{}; // 0x298
        float DesiredSpeed{}; // 0x2A0
        float DistanceAlongTrack{}; // 0x2A4
        USkeletalMeshComponent* Train{}; // 0x2A8
        USkeletalMeshComponent* BogieFront{}; // 0x2B0
        USkeletalMeshComponent* BogieBack{}; // 0x2B8
        USceneComponent* FrontAttatchment{}; // 0x2C0
        USceneComponent* BackAttatchment{}; // 0x2C8
        TSoftObjectPtr<USkeletalMesh> TrainMesh{}; // 0x2D0
        TSoftObjectPtr<USkeletalMesh> FrontBogieMesh{}; // 0x2F8
        TSoftObjectPtr<USkeletalMesh> BackBogieMesh{}; // 0x320
        UTrainNavigationSplineComponent* TrackSpline{}; // 0x348
        float AccelerationExp{}; // 0x350
        FVector TrainPositionOffset{}; // 0x354
        FVector BogiePositionOffset{}; // 0x360
        FRotator FrontBogieRotationOffset{}; // 0x36C
        FRotator BackBogieRotationOffset{}; // 0x378
        float RailZOffset{}; // 0x384
        float CurrentSpeed{}; // 0x388
        float SpeedToAnimationRatio{}; // 0x38C

        // Functions.
    };


}
