#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/MatineeActor.hpp>

namespace WSDK
{
    class UCameraAnim;

    // Super Size: 0x2F0
    // Size: 0x2F8 (unaligned: 0x2F8, alignment: 0x8)
    class RC_UE4SS_SDK_API AMatineeActorCameraAnim : public WSDK::AMatineeActor
    {
    public:
        // Properties.
        UCameraAnim* CameraAnim{}; // 0x2F0

        // Functions.
    };


}
