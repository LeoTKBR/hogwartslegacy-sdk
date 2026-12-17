#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x248
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ACameraRig_Crane : public WSDK::AActor
    {
    public:
        // Properties.
        float CranePitch{}; // 0x248
        float CraneYaw{}; // 0x24C
        float CraneArmLength{}; // 0x250
        bool bLockMountPitch{}; // 0x254
        bool bLockMountYaw{}; // 0x255
        uint8 padding_1[0x2]{}; // 0x256
        USceneComponent* TransformComponent{}; // 0x258
        USceneComponent* CraneYawControl{}; // 0x260
        USceneComponent* CranePitchControl{}; // 0x268
        USceneComponent* CraneCameraMount{}; // 0x270

        // Functions.
    };


}
