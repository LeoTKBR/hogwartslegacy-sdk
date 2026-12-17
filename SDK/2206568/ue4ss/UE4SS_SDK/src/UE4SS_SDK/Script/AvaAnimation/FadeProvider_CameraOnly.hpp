#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/FadeProvider.hpp>

namespace WSDK
{
    class APlayerCameraManager;

    // Super Size: 0x28
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UFadeProvider_CameraOnly : public WSDK::UFadeProvider
    {
    public:
        // Properties.
        APlayerCameraManager* PlayerCameraManager{}; // 0x28
        uint8 padding_1[0x28]{}; // 0x30

        // Functions.
    };


}
