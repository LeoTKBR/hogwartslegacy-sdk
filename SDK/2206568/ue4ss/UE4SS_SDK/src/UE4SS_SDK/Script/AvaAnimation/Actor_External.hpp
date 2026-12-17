#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/ActorProvider.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EExternalActorRole.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UActor_External : public WSDK::UActorProvider
    {
    public:
        // Properties.
        EExternalActorRole Role{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        int32 RoleIndex{}; // 0x3C

        // Functions.
    };


}
