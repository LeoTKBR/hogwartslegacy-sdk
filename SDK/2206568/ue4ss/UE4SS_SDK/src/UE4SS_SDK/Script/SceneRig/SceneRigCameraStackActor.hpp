#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedFloatPropertyDriver.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/AnimatedIntegerPropertyDriver.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackActor.hpp>
#include <UE4SS_SDK/Script/SceneRig/SRCameraFocusSettings.hpp>
#include <UE4SS_SDK/Script/SceneRig/SRCameraPostProcessSettings.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USkeletalMeshComponent;

    // Super Size: 0x408
    // Size: 0xE50 (unaligned: 0xE50, alignment: 0x8)
    class RC_UE4SS_SDK_API ASceneRigCameraStackActor : public WSDK::ACameraStackActor
    {
    public:
        // Properties.
        USkeletalMeshComponent* SkeletalMeshComponent{}; // 0x408
        FName EyeSocketName{}; // 0x410
        FSRCameraFocusSettings FocusSettings{}; // 0x418
        FSRCameraPostProcessSettings RenderFeatures{}; // 0x550
        FAnimatedIntegerPropertyDriver LODDetailMode{}; // 0xDB0
        FAnimatedFloatPropertyDriver CurrentFocalLength{}; // 0xDD8
        FAnimatedFloatPropertyDriver CurrentAperture{}; // 0xE00
        FAnimatedFloatPropertyDriver CurrentFocusDistance{}; // 0xE28

        // Functions.
    };


}
