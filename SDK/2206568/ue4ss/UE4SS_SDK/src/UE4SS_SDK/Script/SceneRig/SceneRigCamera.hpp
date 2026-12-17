#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedFloatPropertyDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedIntegerPropertyDriver.hpp>
#include <UE4SS_SDK/Script/CinematicCamera/CameraLookatTrackingSettings.hpp>
#include <UE4SS_SDK/Script/Engine/CameraActor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SRCameraFocusSettings.hpp>
#include <UE4SS_SDK/Script/SceneRig/SRCameraPostProcessSettings.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0x870
    // Size: 0x1310 (unaligned: 0x1310, alignment: 0x10)
    class RC_UE4SS_SDK_API ASceneRigCamera : public WSDK::ACameraActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x870
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0x878
        FCameraLookatTrackingSettings LookatTrackingSettings{}; // 0x880
        FName CameraSocket{}; // 0x8D0
        FSRCameraFocusSettings FocusSettings{}; // 0x8D8
        FSRCameraPostProcessSettings RenderFeatures{}; // 0xA10
        FAnimatedIntegerPropertyDriver LODDetailMode{}; // 0x1270
        FAnimatedFloatPropertyDriver CurrentFocalLength{}; // 0x1298
        FAnimatedFloatPropertyDriver CurrentAperture{}; // 0x12C0
        FAnimatedFloatPropertyDriver CurrentFocusDistance{}; // 0x12E8

        // Functions.
    };


}
