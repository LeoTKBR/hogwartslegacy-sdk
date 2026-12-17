#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AnimationSharing/AnimationSharingSetup.hpp>
#include <UE4SS_SDK/Script/Phoenix/EFacialAnimType.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UPhxAnimationSharingSetup : public WSDK::UAnimationSharingSetup
    {
    public:
        // Properties.
        TEnumAsByte<EFacialAnimType> FacialAnimationOverride{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
