#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Phoenix/WorldFXRuleCameraPlayer.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UWorldFXRuleCameraPlayerAttached : public WSDK::UWorldFXRuleCameraPlayer
    {
    public:
        // Properties.
        FName UniqueAttachTag{}; // 0x28
        FName AttachName{}; // 0x30
        FVector Position{}; // 0x38
        FRotator Rotator{}; // 0x44
        FVector Scale{}; // 0x50
        bool bUseLocalOffset{}; // 0x5C
        uint8 padding_1[0x3]{}; // 0x5D

        // Functions.
    };


}
