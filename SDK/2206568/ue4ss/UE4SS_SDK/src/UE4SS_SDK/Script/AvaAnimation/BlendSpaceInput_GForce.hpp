#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/BlendSpaceInputProvider.hpp>
#include <UE4SS_SDK/Script/AvaAnimation/EAxisMapping.hpp>

namespace WSDK
{
    class UActorProvider;
    class UFloatProvider;

    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UBlendSpaceInput_GForce : public WSDK::UBlendSpaceInputProvider
    {
    public:
        // Properties.
        UActorProvider* ActorToGetAccelerationFrom{}; // 0x28
        UFloatProvider* Alpha{}; // 0x30
        EAxisMapping HorizontalAxis{}; // 0x38
        EAxisMapping VerticalAxis{}; // 0x39
        uint8 padding_1[0xE]{}; // 0x3A

        // Functions.
    };


}
