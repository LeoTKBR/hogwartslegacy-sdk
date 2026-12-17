#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CameraStack/CameraStackActor.hpp>

namespace WSDK
{
    class UCameraStackAnimationComponent;
    class UCameraStackVolumeInfluenceComponent;

    // Super Size: 0x408
    // Size: 0x418 (unaligned: 0x418, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_ThirdPersonCameraStackActor_C : public WSDK::ACameraStackActor
    {
    public:
        // Properties.
        UCameraStackAnimationComponent* CameraStackAnimation{}; // 0x408
        UCameraStackVolumeInfluenceComponent* CameraStackVolumeInfluence{}; // 0x410

        // Functions.
    };


}
